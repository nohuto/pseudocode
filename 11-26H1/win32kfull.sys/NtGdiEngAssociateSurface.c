/*
 * XREFs of NtGdiEngAssociateSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?ValidUmpdHdev@@YAPEAUHDEV__@@PEAU1@@Z
 *     ?ValidUmpdHooks@@YAHPEAVPDEVOBJ@@K@Z
 */

_BOOL8 __fastcall NtGdiEngAssociateSurface(HSURF hsurf, Gre::Base *a2, int a3)
{
  struct _GRETHREAD *CurrentThread; // rax
  BOOL v7; // ebx
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 valid; // rax
  __int64 v13; // rcx
  unsigned int v14; // edi
  HDEV v15; // r9
  BOOL v16; // eax
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  _OWORD v19[2]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v20; // [rsp+40h] [rbp-78h]
  _BYTE v21[96]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v22; // [rsp+D8h] [rbp+20h] BYREF

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21, CurrentThread);
  v7 = 0;
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(v19);
  v20 = 0LL;
  v9 = Gre::Base::Globals(v8);
  LOBYTE(v10) = 5;
  v11 = HmgShareLock((__int64)v9, (__int64)hsurf, v10, 16LL);
  v20 = v11;
  if ( v11 )
  {
    if ( (*(_DWORD *)(v11 + 112) & 0x40000) != 0 )
    {
      valid = ValidUmpdHdev(a2);
      if ( valid )
      {
        v14 = a3 & 0xFFFFB7EF;
        v22 = valid;
        if ( (v14 & 0xFFFC4A10) == 0 && (unsigned int)ValidUmpdHooks((struct PDEVOBJ *)&v22, v14) )
        {
          v16 = EngAssociateSurface(hsurf, v15, v14);
          v13 = 1LL;
          v7 = v16;
        }
        v17 = Gre::Base::Globals((Gre::Base *)v13);
        PDEVOBJ::vUnreferencePdev((__int64)&v22, (__int64)v17);
      }
    }
  }
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v19);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21);
  return v7;
}
