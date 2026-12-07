/*
 * XREFs of EngCreateDriverObj
 * Callers:
 *     VerifierEngCreateDriverObj
 * Callees:
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EK@Z
 */

HDRVOBJ __stdcall EngCreateDriverObj(PVOID pvObj, FREEOBJPROC pFreeObjProc, HDEV hdev)
{
  struct HOBJ__ *v6; // rsi
  struct Gre::Base::SESSION_GLOBALS *v7; // rdi
  _QWORD *Object; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  _OWORD v15[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h]
  char v17; // [rsp+58h] [rbp-20h]
  HDEV v18; // [rsp+98h] [rbp+20h] BYREF

  v6 = 0LL;
  v7 = Gre::Base::Globals((Gre::Base *)pvObj);
  Object = (_QWORD *)AllocateObject((__int64)v7, 64LL, 28LL);
  v10 = (__int64)Object;
  if ( Object )
  {
    v18 = hdev;
    Object[3] = pvObj;
    Object[4] = pFreeObjProc;
    Object[5] = hdev;
    Object[6] = *((_QWORD *)hdev + 223);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
    v12 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    *(_QWORD *)(v10 + 56) = v12;
    memset(v15, 0, sizeof(v15));
    PushThreadGuardedObject(
      (__int64)v15,
      (__int64)v15,
      (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v13) = 28;
    v16 = 0LL;
    v17 = 0;
    v6 = HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v15, v7, (struct OBJECT *)v10, v13, 0);
    if ( v6 )
    {
      PDEVOBJ::vReferencePdev((__int64)&v18, (__int64)v7);
    }
    else
    {
      FreeObject((__int64)v7, v10, 28LL);
    }
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v15);
  }
  return (HDRVOBJ)v6;
}
