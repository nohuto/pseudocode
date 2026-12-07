/*
 * XREFs of ?CreateHLSURFClone@SFMLOGICALSURFACE@@SAPEAUHLSURF__@@PEAUHDEV__@@PEAV1@HHH@Z
 * Callers:
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     GreHintSpriteShape
 *     SFMLOGICALSURFACE_CreateHLSURFCloneWrap
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?DestroyLogicalSurface@@YA_NPEAVSFMLOGICALSURFACE@@W4DestroyLogicalSurfaceOptions@@@Z
 *     ?Initialize@SFMLOGICALSURFACE@@QEAAHPEAUHWND__@@IIU_LUID@@W4_HLSURF_DISPOSITION@@@Z
 *     ?SpNotifyLSurface@@YAJPEAUHDEV__@@PEAUHLSURF__@@HKPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 *     ?vDirtyRegionAccum@SFMLOGICALSURFACE@@QEAAXPEAVREGION@@@Z
 */

__int64 __fastcall SFMLOGICALSURFACE::CreateHLSURFClone(
        _QWORD *a1,
        struct SFMLOGICALSURFACE *a2,
        int a3,
        int a4,
        int a5)
{
  __int64 v8; // r14
  Gre::Base *v9; // rcx
  int v10; // ebx
  int v12; // r15d
  __int64 Object; // rax
  __int64 v14; // rdi
  __int64 v15; // r9
  BOOL v16; // ebx
  struct REGION *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  struct REGION *v20; // [rsp+38h] [rbp-41h] BYREF
  __int64 v21; // [rsp+40h] [rbp-39h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v22; // [rsp+48h] [rbp-31h] BYREF
  __int64 v23; // [rsp+50h] [rbp-29h] BYREF
  int v24; // [rsp+58h] [rbp-21h]
  int v25; // [rsp+5Ch] [rbp-1Dh]
  __int64 v26; // [rsp+60h] [rbp-19h]
  _OWORD v27[2]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v28; // [rsp+88h] [rbp+Fh]
  char v29; // [rsp+90h] [rbp+17h]
  __int64 v31; // [rsp+E0h] [rbp+67h] BYREF
  int v32; // [rsp+F0h] [rbp+77h]

  v32 = a4;
  v21 = 0LL;
  v8 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v21, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v21);
  v20 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v20, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v20);
  v31 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v31, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v31);
  v10 = *((_DWORD *)a2 + 63);
  v23 = *((_QWORD *)a2 + 33);
  v24 = *((_DWORD *)a2 + 68);
  v25 = *((_DWORD *)a2 + 69);
  v26 = *((_QWORD *)a2 + 25);
  if ( !v21 || !v20 || !v31 )
  {
    goto LABEL_2;
  }
  if ( a3 )
  {
    if ( *((_QWORD *)a2 + 16) )
    {
      v22 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)a2 + 16);
      if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v21, (__int64)&v22) )
      {
        goto LABEL_38;
      }
    }
    else
    {
      a3 = 0;
    }
  }
  else
  {
    v10 &= ~2u;
  }
  if ( a4 && *((_QWORD *)a2 + 10) )
  {
    v22 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)a2 + 10);
    if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v20, (__int64)&v22) )
    {
LABEL_2:
      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v31);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v31);
      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v20);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v21);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v21);
      return 0LL;
    }
  }
  else
  {
    v32 = 0;
  }
  v12 = a5;
  if ( a5 && *((_QWORD *)a2 + 11) )
  {
    v22 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)a2 + 11);
    if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v31, (__int64)&v22) )
    {
      goto LABEL_38;
    }
  }
  else
  {
    v12 = 0;
  }
  v22 = Gre::Base::Globals(v9);
  Object = AllocateObject((__int64)v22, 304LL, 18LL);
  v14 = Object;
  if ( !Object )
  {
LABEL_38:
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v31);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v20);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v21);
    return 0LL;
  }
  if ( (unsigned int)SFMLOGICALSURFACE::Initialize(
                       Object,
                       *((_QWORD *)a2 + 33),
                       *((_DWORD *)a2 + 68),
                       *((_DWORD *)a2 + 69),
                       *((_QWORD *)a2 + 25),
                       *((_DWORD *)a2 + 72)) )
  {
    *(_DWORD *)(v14 + 252) = v10;
    *(_DWORD *)(v14 + 212) = *((_DWORD *)a2 + 53);
    *(_DWORD *)(v14 + 240) = *((_DWORD *)a2 + 60);
    memset(v27, 0, sizeof(v27));
    PushThreadGuardedObject(
      (__int64)v27,
      (__int64)v27,
      (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v15) = 18;
    v28 = 0LL;
    v29 = 0;
    if ( HmgInsertObjectInternal((__int64)v22, v14, 9LL, v15) )
    {
      v8 = *(_QWORD *)v14;
      v28 = v14;
      v16 = (v10 & 0x10) != 0;
      if ( (int)SpNotifyLSurface(a1, v8, 1, v16 + 4, (struct _CD_HLSURF_CREATIONCONTEXT *)&v23) >= 0 )
      {
        *(_QWORD *)(v14 + 24) = a1;
      }
      if ( a3 )
      {
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v21);
        v19 = v21;
        v21 = 0LL;
        *(_QWORD *)(v14 + 128) = v19;
      }
      if ( v32 )
      {
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v20);
        v17 = v20;
        v20 = 0LL;
        SFMLOGICALSURFACE::vDirtyRegionAccum((SFMLOGICALSURFACE *)v14, v17);
      }
      if ( v12 )
      {
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v31);
        v18 = v31;
        v31 = 0LL;
        *(_QWORD *)(v14 + 88) = v18;
      }
      EtwLogicalSurfCreateEvent(v8, (unsigned int)(v16 + 4));
    }
    else
    {
      DestroyLogicalSurface((Gre::Base *)v14, 0);
    }
    if ( v28 )
    {
      if ( !v29 )
      {
        _InterlockedDecrement16((volatile signed __int16 *)(v28 + 12));
      }
    }
    PopThreadGuardedObject((__int64)v27);
  }
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v31);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v31);
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v20);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v21);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v21);
  return v8;
}
