/*
 * XREFs of ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     PathGetClusterSize
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellTreeWalker::_CallCallBacks(
        CShellTreeWalker *this,
        int a2,
        struct _WIN32_FIND_DATAW *a3,
        __int64 a4)
{
  unsigned int v7; // edi
  int v8; // ecx
  int v9; // edx
  int v10; // edx
  unsigned int v11; // eax
  __int64 result; // rax
  PWSTR ppszPathOut; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v14[4]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]

  v7 = 0;
  v14[0] = *((_DWORD *)this + 6);
  v14[1] = *((_DWORD *)this + 7);
  v8 = *((_DWORD *)this + 5);
  v14[2] = v8;
  v15 = *((_QWORD *)this + 5);
  v16 = *((_QWORD *)this + 6);
  v14[3] = *((_DWORD *)this + 8);
  v9 = a2 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 1 || (*((_BYTE *)this + 12) & 0x10) == 0 || !v8 && (*((_BYTE *)this + 12) & 0x40) != 0 )
      {
        goto LABEL_7;
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 9) + 40LL))(
              *((_QWORD *)this + 9),
              *((_QWORD *)this + 7),
              v14);
    }
    else
    {
      *((_DWORD *)this + 8) = PathGetClusterSize(*((unsigned __int16 **)this + 7));
      if ( (*((_BYTE *)this + 12) & 8) == 0 || !*((_DWORD *)this + 5) && (*((_BYTE *)this + 12) & 0x40) != 0 )
      {
        goto LABEL_7;
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, struct _WIN32_FIND_DATAW *))(**((_QWORD **)this + 9)
                                                                                            + 32LL))(
              *((_QWORD *)this + 9),
              *((_QWORD *)this + 7),
              v14,
              a3);
    }
    v7 = v11;
  }
  else if ( a3 )
  {
    ppszPathOut = 0LL;
    if ( PathAllocCombine(*((PCWSTR *)this + 7), a3->cFileName, 1u, &ppszPathOut) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, PWSTR, _DWORD *, struct _WIN32_FIND_DATAW *, __int64))(**((_QWORD **)this + 9) + 24LL))(
             *((_QWORD *)this + 9),
             ppszPathOut,
             v14,
             a3,
             a4);
    }
    if ( ppszPathOut )
    {
      LocalFree(ppszPathOut);
    }
  }
LABEL_7:
  result = 0LL;
  if ( v7 != -2147467263 )
  {
    return v7;
  }
  return result;
}
