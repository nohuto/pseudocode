/*
 * XREFs of _ChangeWindowMessageFilterEx
 * Callers:
 *     NtUserChangeWindowMessageFilterEx
 * Callees:
 *     ?AddMessageToFilter@@YAHPEAPEAPEAXIPEAH@Z
 *     ?GetWindowMessageFilter@@YAPEAPEAXPEAUtagWND@@@Z
 *     ?IsMessageAllowedByFilterEx@@YAHPEBQEAXIPEAPEAPEAX1@Z
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     ?RemoveMessageFromFilter@@YAHPEAPEAPEAXIPEAH@Z
 *     ?ValidateChangeMessageFilter@@YAHPEAUtagPROCESSINFO@@I@Z
 *     ?VWPLAddBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@KH@Z
 *     ?VWPLRemoveBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@HPEA_K@Z
 *     FreeWindowMessageFilter
 */

__int64 __fastcall ChangeWindowMessageFilterEx(struct tagWND *a1, unsigned int a2, int a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 CurrentProcessWin32Process; // rax
  void *const **v10; // rsi
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  void **v15; // r12
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  struct tagVWPL **v19; // rcx
  void **v20[7]; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v21 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v10 = (void *const **)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = (void *const **)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  *(_DWORD *)(a4 + 4) = 0;
  result = ValidateChangeMessageFilter((struct tagPROCESSINFO *)v10, a2);
  if ( (_DWORD)result )
  {
    if ( !a3 )
    {
      FreeWindowMessageFilter(a1, v12, v13, v14);
      return 1LL;
    }
    v20[0] = GetWindowMessageFilter(a1);
    v15 = v20[0];
    if ( a3 == 1 )
    {
      v4 = AddMessageToFilter(v20, a2, &v21);
      if ( v4 && v21 )
      {
        *(_DWORD *)(a4 + 4) = 1;
      }
    }
    else
    {
      if ( a3 != 2 )
      {
        return v4;
      }
      v4 = RemoveMessageFromFilter(v20, a2, &v21);
      if ( v4 )
      {
        if ( (unsigned int)IsMessageAllowedByFilterEx(v10[105], a2, 0LL, 0LL)
          || (unsigned int)IsMessageAlwaysAllowedAcrossIL(a2, v17, v18, v16) )
        {
          *(_DWORD *)(a4 + 4) = 3;
        }
        else if ( v21 )
        {
          *(_DWORD *)(a4 + 4) = 2;
        }
      }
    }
    if ( v15 != v20[0] )
    {
      v19 = (struct tagVWPL **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 848LL);
      if ( v20[0] )
      {
        return (unsigned int)VWPLAddBase(v19, (__int64)v20[0], a1, 5u);
      }
      else
      {
        VWPLRemoveBase(v19, 0LL, a1, v16, 0LL);
      }
    }
    return v4;
  }
  return result;
}
