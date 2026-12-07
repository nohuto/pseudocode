/*
 * XREFs of RtlpAllocateActivationContextStackFrame
 * Callers:
 *     RtlActivateActivationContext
 *     RtlActivateActivationContextEx
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlRaiseException
 */

__int64 __fastcall RtlpAllocateActivationContextStackFrame(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v5; // rsi
  __int64 *i; // rbx
  int v7; // edx
  unsigned int j; // ecx
  __int64 v9; // rax
  char *v10; // rcx
  __int64 result; // rax
  char *Heap_0; // rax
  char *v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // rax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-C8h] BYREF

  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  if ( !a3 )
  {
    return 3221225485LL;
  }
  *a3 = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v5 = a2 + 8;
  for ( i = *(__int64 **)(a2 + 8); i != (__int64 *)v5; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i - 2) != 1953721414 )
    {
      ExceptionRecord.ExceptionRecord = 0LL;
      ExceptionRecord.NumberParameters = 4;
      ExceptionRecord.ExceptionInformation[0] = 1LL;
      ExceptionRecord.ExceptionInformation[1] = 1LL;
      ExceptionRecord.ExceptionInformation[2] = v5;
      ExceptionRecord.ExceptionInformation[3] = (unsigned __int64)(i - 1);
      ExceptionRecord.ExceptionCode = -1072365547;
      ExceptionRecord.ExceptionFlags = 1;
      RtlRaiseException(&ExceptionRecord);
    }
    v7 = *((_DWORD *)i - 1);
    if ( v7 != 32 )
    {
      for ( j = 0; j < 0x20; ++j )
      {
        v9 = 12LL * j;
        if ( (i[v9 + 5] & 4) != 0 )
        {
          *((_DWORD *)i - 1) = v7 + 1;
          *((_DWORD *)i + 5) = ~(v7 + 1);
          v10 = (char *)i + ((v9 * 8) | 0x18);
          if ( !v10 )
          {
            break;
          }
          goto LABEL_12;
        }
      }
    }
  }
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0xC20uLL);
  v13 = Heap_0;
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  *(_DWORD *)Heap_0 = 1953721414;
  v10 = Heap_0 + 32;
  *((_DWORD *)Heap_0 + 6) = 0;
  *((_QWORD *)Heap_0 + 4) = 0LL;
  *((_QWORD *)Heap_0 + 5) = 0LL;
  *((_DWORD *)Heap_0 + 12) = 12;
  *((_QWORD *)Heap_0 + 7) = 0LL;
  *((_QWORD *)Heap_0 + 16) = 0LL;
  *((_QWORD *)Heap_0 + 17) = 0LL;
  *((_DWORD *)Heap_0 + 36) = 12;
  *((_QWORD *)Heap_0 + 19) = 0LL;
  *((_QWORD *)Heap_0 + 28) = 0LL;
  *((_QWORD *)Heap_0 + 29) = 0LL;
  *((_DWORD *)Heap_0 + 60) = 12;
  *((_QWORD *)Heap_0 + 31) = 0LL;
  *((_QWORD *)Heap_0 + 40) = 0LL;
  *((_QWORD *)Heap_0 + 41) = 0LL;
  *((_DWORD *)Heap_0 + 84) = 12;
  *((_QWORD *)Heap_0 + 43) = 0LL;
  *((_QWORD *)Heap_0 + 52) = 0LL;
  *((_QWORD *)Heap_0 + 53) = 0LL;
  *((_DWORD *)Heap_0 + 108) = 12;
  *((_QWORD *)Heap_0 + 55) = 0LL;
  *((_QWORD *)Heap_0 + 64) = 0LL;
  *((_QWORD *)Heap_0 + 65) = 0LL;
  *((_DWORD *)Heap_0 + 132) = 12;
  *((_QWORD *)Heap_0 + 67) = 0LL;
  *((_QWORD *)Heap_0 + 76) = 0LL;
  *((_QWORD *)Heap_0 + 77) = 0LL;
  *((_DWORD *)Heap_0 + 156) = 12;
  *((_QWORD *)Heap_0 + 79) = 0LL;
  *((_QWORD *)Heap_0 + 88) = 0LL;
  *((_QWORD *)Heap_0 + 89) = 0LL;
  *((_DWORD *)Heap_0 + 180) = 12;
  *((_QWORD *)Heap_0 + 91) = 0LL;
  *((_QWORD *)Heap_0 + 100) = 0LL;
  *((_QWORD *)Heap_0 + 101) = 0LL;
  *((_DWORD *)Heap_0 + 204) = 12;
  *((_QWORD *)Heap_0 + 103) = 0LL;
  *((_QWORD *)Heap_0 + 112) = 0LL;
  *((_QWORD *)Heap_0 + 113) = 0LL;
  *((_DWORD *)Heap_0 + 228) = 12;
  *((_QWORD *)Heap_0 + 115) = 0LL;
  *((_QWORD *)Heap_0 + 124) = 0LL;
  *((_QWORD *)Heap_0 + 125) = 0LL;
  *((_DWORD *)Heap_0 + 252) = 12;
  *((_QWORD *)Heap_0 + 127) = 0LL;
  *((_QWORD *)Heap_0 + 136) = 0LL;
  *((_QWORD *)Heap_0 + 137) = 0LL;
  *((_DWORD *)Heap_0 + 276) = 12;
  *((_QWORD *)Heap_0 + 139) = 0LL;
  *((_QWORD *)Heap_0 + 148) = 0LL;
  *((_QWORD *)Heap_0 + 149) = 0LL;
  *((_DWORD *)Heap_0 + 300) = 12;
  *((_QWORD *)Heap_0 + 151) = 0LL;
  *((_QWORD *)Heap_0 + 160) = 0LL;
  *((_QWORD *)Heap_0 + 161) = 0LL;
  *((_DWORD *)Heap_0 + 324) = 12;
  *((_QWORD *)Heap_0 + 163) = 0LL;
  *((_QWORD *)Heap_0 + 172) = 0LL;
  *((_QWORD *)Heap_0 + 173) = 0LL;
  *((_DWORD *)Heap_0 + 348) = 12;
  *((_QWORD *)Heap_0 + 175) = 0LL;
  *((_QWORD *)Heap_0 + 184) = 0LL;
  *((_QWORD *)Heap_0 + 185) = 0LL;
  *((_DWORD *)Heap_0 + 372) = 12;
  *((_QWORD *)Heap_0 + 187) = 0LL;
  *((_QWORD *)Heap_0 + 196) = 0LL;
  *((_QWORD *)Heap_0 + 197) = 0LL;
  *((_DWORD *)Heap_0 + 396) = 12;
  *((_QWORD *)Heap_0 + 199) = 0LL;
  *((_QWORD *)Heap_0 + 208) = 0LL;
  *((_QWORD *)Heap_0 + 209) = 0LL;
  *((_DWORD *)Heap_0 + 420) = 12;
  *((_QWORD *)Heap_0 + 211) = 0LL;
  *((_QWORD *)Heap_0 + 220) = 0LL;
  *((_QWORD *)Heap_0 + 221) = 0LL;
  *((_DWORD *)Heap_0 + 444) = 12;
  *((_QWORD *)Heap_0 + 223) = 0LL;
  *((_QWORD *)Heap_0 + 232) = 0LL;
  *((_QWORD *)Heap_0 + 233) = 0LL;
  *((_DWORD *)Heap_0 + 468) = 12;
  *((_QWORD *)Heap_0 + 235) = 0LL;
  *((_QWORD *)Heap_0 + 244) = 0LL;
  *((_QWORD *)Heap_0 + 245) = 0LL;
  *((_DWORD *)Heap_0 + 492) = 12;
  *((_QWORD *)Heap_0 + 247) = 0LL;
  *((_QWORD *)Heap_0 + 256) = 0LL;
  *((_QWORD *)Heap_0 + 257) = 0LL;
  *((_DWORD *)Heap_0 + 516) = 12;
  *((_QWORD *)Heap_0 + 259) = 0LL;
  *((_QWORD *)Heap_0 + 268) = 0LL;
  *((_QWORD *)Heap_0 + 269) = 0LL;
  *((_DWORD *)Heap_0 + 540) = 12;
  *((_QWORD *)Heap_0 + 271) = 0LL;
  *((_QWORD *)Heap_0 + 280) = 0LL;
  *((_QWORD *)Heap_0 + 281) = 0LL;
  *((_DWORD *)Heap_0 + 564) = 12;
  *((_QWORD *)Heap_0 + 283) = 0LL;
  *((_QWORD *)Heap_0 + 292) = 0LL;
  *((_QWORD *)Heap_0 + 293) = 0LL;
  *((_DWORD *)Heap_0 + 588) = 12;
  *((_QWORD *)Heap_0 + 295) = 0LL;
  *((_QWORD *)Heap_0 + 304) = 0LL;
  *((_QWORD *)Heap_0 + 305) = 0LL;
  *((_DWORD *)Heap_0 + 612) = 12;
  *((_QWORD *)Heap_0 + 307) = 0LL;
  *((_QWORD *)Heap_0 + 316) = 0LL;
  *((_QWORD *)Heap_0 + 317) = 0LL;
  *((_DWORD *)Heap_0 + 636) = 12;
  *((_QWORD *)Heap_0 + 319) = 0LL;
  *((_QWORD *)Heap_0 + 328) = 0LL;
  *((_QWORD *)Heap_0 + 329) = 0LL;
  *((_DWORD *)Heap_0 + 660) = 12;
  *((_QWORD *)Heap_0 + 331) = 0LL;
  *((_QWORD *)Heap_0 + 340) = 0LL;
  *((_QWORD *)Heap_0 + 341) = 0LL;
  *((_DWORD *)Heap_0 + 684) = 12;
  *((_QWORD *)Heap_0 + 343) = 0LL;
  *((_QWORD *)Heap_0 + 352) = 0LL;
  *((_QWORD *)Heap_0 + 353) = 0LL;
  *((_DWORD *)Heap_0 + 708) = 12;
  *((_QWORD *)Heap_0 + 355) = 0LL;
  *((_QWORD *)Heap_0 + 364) = 0LL;
  *((_QWORD *)Heap_0 + 365) = 0LL;
  *((_DWORD *)Heap_0 + 732) = 12;
  *((_QWORD *)Heap_0 + 367) = 0LL;
  *((_QWORD *)Heap_0 + 376) = 0LL;
  *((_QWORD *)Heap_0 + 377) = 0LL;
  *((_DWORD *)Heap_0 + 756) = 12;
  *((_QWORD *)Heap_0 + 379) = 0LL;
  *((_DWORD *)Heap_0 + 1) = 1;
  *((_DWORD *)Heap_0 + 7) = -2;
  v14 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 )
  {
    __fastfail(3u);
  }
  v15 = Heap_0 + 8;
  *((_QWORD *)v13 + 2) = v5;
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  *(_QWORD *)v5 = v15;
LABEL_12:
  *((_DWORD *)v10 + 4) = 8;
  result = 0LL;
  *a3 = v10;
  return result;
}
