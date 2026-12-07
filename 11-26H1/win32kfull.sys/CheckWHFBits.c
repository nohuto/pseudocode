/*
 * XREFs of ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 * Callers:
 *     FreeHook
 * Callees:
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     PhkFirstGlobalValid
 *     PhkFirstValid
 */

void __fastcall CheckWHFBits(PRKPROCESS **a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // r15d
  BOOL v9; // esi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 Valid; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 CurrentProcessWin32Process; // rax
  PRKPROCESS *v16; // rcx
  int v17; // edx
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF
  int v19; // [rsp+78h] [rbp+20h]

  v4 = a2;
  v18 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 43480);
  LockRefactorStagingAssertAny((PERESOURCE *)&v18, v6, v18, v7);
  v8 = 1;
  v9 = 1;
  LODWORD(v18) = 1;
  Valid = PhkFirstValid((__int64)a1, v4, v10, v11);
  if ( Valid )
  {
    if ( (*(_DWORD *)(Valid + 64) & 1) != 0 )
    {
      v9 = 0;
    }
    else
    {
      v8 = 0;
      v9 = PhkFirstGlobalValid((__int64)a1, v4, v13, v14) == 0;
    }
    LODWORD(v18) = v9;
  }
  if ( v8 )
  {
    *((_DWORD *)a1 + 178) &= ~(1 << (v4 + 1));
    if ( a1[64] )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v16 = a1[57];
      if ( v16 == (PRKPROCESS *)CurrentProcessWin32Process )
      {
        v17 = 0;
      }
      else
      {
        KeAttachProcess(*v16);
        v17 = 1;
      }
      v19 = v17;
      *((_DWORD *)a1[64] + 14) = *((_DWORD *)a1 + 178);
      if ( v17 )
      {
        KeDetachProcess();
      }
    }
  }
  if ( v9 )
  {
    *((_DWORD *)*a1[62] + 4) &= ~(1 << (v4 + 1));
  }
}
