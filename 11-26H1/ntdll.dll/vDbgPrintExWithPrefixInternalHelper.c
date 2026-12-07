/*
 * XREFs of vDbgPrintExWithPrefixInternalHelper
 * Callers:
 *     DbgPrint
 *     vDbgPrintExWithPrefixInternal
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     DbgBreakPointWithStatus
 *     DebugPrint
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlRaiseException
 *     RtlStringCbVPrintfA
 *     ZwQueryDebugFilterState
 */

__int64 __fastcall vDbgPrintExWithPrefixInternalHelper(
        $5E1838D9278E4A07AC3F5C12FB39DB95 *a1,
        ULONG a2,
        ULONG a3,
        const char *a4,
        va_list a5,
        char a6,
        unsigned int a7,
        char a8)
{
  $5E1838D9278E4A07AC3F5C12FB39DB95 *v9; // r9
  unsigned int v10; // edx
  struct _TEB *v11; // rbx
  $5E1838D9278E4A07AC3F5C12FB39DB95 *v12; // r14
  unsigned __int16 SameTebFlags; // ax
  __int64 result; // rax
  __int64 v15; // r13
  unsigned __int64 v16; // rax
  void *v17; // rsp
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  size_t v20; // rbx
  unsigned int v21; // [rsp+20h] [rbp+0h] BYREF
  ULONG v22; // [rsp+24h] [rbp+4h]
  $5E1838D9278E4A07AC3F5C12FB39DB95 *v23; // [rsp+28h] [rbp+8h]
  int v24; // [rsp+30h] [rbp+10h]
  va_list v25; // [rsp+38h] [rbp+18h]
  const char *v26; // [rsp+40h] [rbp+20h]
  struct _TEB *v27; // [rsp+48h] [rbp+28h]
  __int128 v28; // [rsp+50h] [rbp+30h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+60h] [rbp+40h] BYREF

  v26 = a4;
  v22 = a3;
  v9 = a1;
  v23 = a1;
  v25 = a5;
  v10 = a7;
  v21 = a7;
  v28 = 0LL;
  v11 = NtCurrentTeb();
  if ( a2 != -1 && (!NtCurrentPeb()->BeingDebugged || a2 != 101) )
  {
    if ( !ZwQueryDebugFilterState(a2, a3) )
    {
      return 0LL;
    }
    v10 = v21;
    v9 = v23;
  }
  v12 = &v11->6126;
  v23 = &v11->6126;
  SameTebFlags = v11->SameTebFlags;
  if ( (SameTebFlags & 2) != 0 )
  {
    return 0LL;
  }
  v27 = v11;
  v12->SameTebFlags = SameTebFlags | 2;
  v15 = v10;
  v16 = v10 + 15LL;
  if ( v16 <= v10 )
  {
    v16 = 0xFFFFFFFFFFFFFF0LL;
  }
  v17 = alloca(v16 & 0xFFFFFFFFFFFFFFF0uLL);
  v18 = -1LL;
  do
  {
    ++v18;
  }
  while ( *((_BYTE *)&v9->SameTebFlags + v18) );
  v19 = v10 - 1;
  v20 = v19;
  if ( v18 <= v19 )
  {
    v20 = v18;
  }
  memmove(&v21, v9, v20);
  result = RtlStringCbVPrintfA((char *)&v21 + v20, v15 - v20, v26, v25);
  v24 = result;
  if ( !a8 || (_DWORD)result != -2147483643 )
  {
    if ( (_DWORD)result == -2147483643 )
    {
      *((_BYTE *)&v21 + v21 - 2) = 10;
      *((_BYTE *)&v21 + v19) = 0;
    }
    else
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( *((_BYTE *)&v21 + v19) );
    }
    *((_QWORD *)&v28 + 1) = &v21;
    LOWORD(v28) = v19;
    if ( NtCurrentPeb()->FastPebLock && (NtCurrentPeb()->BeingDebugged || (SharedUserData.KdDebuggerEnabled & 3) != 3) )
    {
      memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
      *(_QWORD *)&ExceptionRecord.ExceptionCode = 1073807366LL;
      ExceptionRecord.ExceptionRecord = 0LL;
      ExceptionRecord.NumberParameters = 2;
      ExceptionRecord.ExceptionInformation[0] = (unsigned __int16)v19 + 1LL;
      ExceptionRecord.ExceptionInformation[1] = (unsigned __int64)&v21;
      RtlRaiseException(&ExceptionRecord);
    }
    else
    {
      result = DebugPrint((__int64)&v28, a2, v22);
      if ( a6 != 1 || (_DWORD)result != -2147483645 )
      {
        goto LABEL_19;
      }
      DbgBreakPointWithStatus(1u);
    }
    result = 0LL;
  }
LABEL_19:
  v12->SameTebFlags &= ~2u;
  return result;
}
