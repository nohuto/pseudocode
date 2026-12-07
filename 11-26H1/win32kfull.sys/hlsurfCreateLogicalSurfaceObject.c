/*
 * XREFs of ?hlsurfCreateLogicalSurfaceObject@@YAPEAUHLSURF__@@QEAUHDEV__@@KPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 * Callers:
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 * Callees:
 *     ?DestroyLogicalSurface@@YA_NPEAVSFMLOGICALSURFACE@@W4DestroyLogicalSurfaceOptions@@@Z
 *     ?Initialize@SFMLOGICALSURFACE@@QEAAHPEAUHWND__@@IIU_LUID@@W4_HLSURF_DISPOSITION@@@Z
 *     ?SpNotifyLSurface@@YAJPEAUHDEV__@@PEAUHLSURF__@@HKPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 */

__int64 __fastcall hlsurfCreateLogicalSurfaceObject(
        Gre::Base *a1,
        unsigned int a2,
        struct _CD_HLSURF_CREATIONCONTEXT *a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // r15
  __int64 Object; // rax
  __int64 v8; // rbx
  __int64 *v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rdx
  _OWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v14; // [rsp+50h] [rbp-28h]
  char v15; // [rsp+58h] [rbp-20h]

  v6 = Gre::Base::Globals(a1);
  Object = AllocateObject((__int64)v6, 304LL, 18LL);
  v8 = 0LL;
  v9 = (__int64 *)Object;
  if ( Object
    && (unsigned int)SFMLOGICALSURFACE::Initialize(
                       Object,
                       *(_QWORD *)a3,
                       *((_DWORD *)a3 + 2),
                       *((_DWORD *)a3 + 3),
                       *((_QWORD *)a3 + 2),
                       1) )
  {
    memset(v13, 0, sizeof(v13));
    PushThreadGuardedObject(
      (__int64)v13,
      (__int64)v13,
      (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v10) = 18;
    v14 = 0LL;
    v15 = 0;
    if ( HmgInsertObjectInternal((__int64)v6, (__int64)v9, 9LL, v10) )
    {
      v8 = *v9;
      v11 = *v9;
      v14 = v9;
      if ( (int)SpNotifyLSurface(a1, v11, 1, a2, a3) >= 0 )
      {
        v9[3] = (__int64)a1;
      }
      EtwLogicalSurfCreateEvent(v8, a2);
    }
    else
    {
      DestroyLogicalSurface((Gre::Base *)v9, 0);
    }
    if ( v14 && !v15 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)v14 + 6);
    }
    PopThreadGuardedObject((__int64)v13);
  }
  return v8;
}
