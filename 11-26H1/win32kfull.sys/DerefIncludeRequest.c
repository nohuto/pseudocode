/*
 * XREFs of ?DerefIncludeRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@HH@Z
 * Callers:
 *     ?RemoveProcRequest@@YAXPEAUtagPROCESSINFO@@PEAUtagPROCESS_HID_REQUEST@@KH@Z
 *     FreeHidProcessRequest
 * Callees:
 *     ??0?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAV?$SGLOCKgHidCountersLock@UtagObjLock@@@@@Z
 *     __security_check_cookie
 *     FreeHidTLCInfo
 */

void __fastcall DerefIncludeRequest(
        struct tagPROCESS_HID_REQUEST *a1,
        struct tagPROCESS_HID_TABLE *a2,
        __int64 a3,
        int a4)
{
  int v5; // r14d
  struct tagPROCESS_HID_TABLE *v6; // rsi
  __int64 UserSessionState; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  int v12; // eax
  int v13; // eax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  _BYTE v19[16]; // [rsp+28h] [rbp-50h] BYREF
  tagObjLock *v20; // [rsp+38h] [rbp-40h]
  char v21; // [rsp+48h] [rbp-30h]

  v5 = a3;
  v6 = a2;
  if ( (_DWORD)a3 )
  {
    v13 = *((_DWORD *)a2 + 25);
    if ( (v13 & 0x100) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 2 )
    {
      v13 &= ~0x100u;
      *((_DWORD *)a2 + 25) = v13;
    }
    if ( (v13 & 0x800) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 2 )
    {
      v13 &= ~0x800u;
      *((_DWORD *)a2 + 25) = v13;
    }
    if ( (v13 & 0x200) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 6 )
    {
      v13 &= ~0x200u;
      *((_DWORD *)a2 + 25) = v13;
    }
    if ( (v13 & 0x400) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 6 )
    {
      v13 &= ~0x400u;
      *((_DWORD *)a2 + 25) = v13;
    }
    if ( (v13 & 0x1000) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 6 )
    {
      *((_DWORD *)a2 + 25) = v13 & 0xFFFFEFFF;
    }
  }
  else
  {
    UserSessionState = W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3);
    v9 = 0LL;
    if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
    {
      v9 = UserSessionState + 96;
      RIMLockExclusive(UserSessionState + 96);
    }
    v10 = *((_QWORD *)a1 + 3);
    if ( (*(_DWORD *)(v10 + 24))-- == 1 )
    {
      if ( a4 )
      {
        v18 = *((_QWORD *)a1 + 3);
        LODWORD(a2) = *(_DWORD *)(v18 + 20) | *(_DWORD *)(v18 + 24) | *(_DWORD *)(v18 + 32) | *(_DWORD *)(v18 + 36);
        if ( !(_DWORD)a2 )
        {
          FreeHidTLCInfo((_QWORD *)v18, 0, a3);
        }
      }
    }
    if ( v9 )
    {
      RIMUnlockExclusive(v9);
    }
  }
  v12 = *((_DWORD *)a1 + 5);
  if ( (v12 & 1) != 0 )
  {
    *((_DWORD *)a1 + 5) = v12 & 0xFFFFFFFE;
    if ( !v5 )
    {
      --*((_DWORD *)v6 + 20);
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        (__int64)v19,
        (int)a2,
        a3);
      v17 = W32GetUserSessionState(v15, v14, v16);
      --*(_DWORD *)(v17 + 17896);
      if ( v21 )
      {
        if ( v20 )
        {
          tagObjLock::UnLockExclusive(v20);
        }
      }
    }
  }
}
