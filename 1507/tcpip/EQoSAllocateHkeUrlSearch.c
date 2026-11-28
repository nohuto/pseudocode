/*
 * XREFs of EQoSAllocateHkeUrlSearch @ 0x1C01E934C
 * Callers:
 *     EQoSHkeAcquireQoS @ 0x1C01E9520 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00AB57C (ExAllocateFromNPagedLookasideList.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall EQoSAllocateHkeUrlSearch(__int64 a1, void *a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  ULONG v9; // eax
  USHORT v10; // di
  __int64 v11; // r15
  SIZE_T v12; // rdx
  char *PoolWithTag; // rsi
  __int64 result; // rax
  char *v15; // rsi
  UNICODE_STRING String2; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING v18; // [rsp+40h] [rbp-10h] BYREF

  *(_DWORD *)&String1.Length = 786442;
  String1.Buffer = (PWCH)L"http:";
  *(_DWORD *)&v18.Length = 917516;
  v18.Buffer = (PWCH)L"https:";
  String2.Buffer = *(PWCH *)(a1 + 16);
  String2.Length = *(_WORD *)a1;
  String2.MaximumLength = String2.Length;
  if ( RtlPrefixUnicodeString(&String1, &String2, 1u) )
  {
    *(_BYTE *)(a4 + 34) = 0;
  }
  else
  {
    if ( !RtlPrefixUnicodeString(&v18, &String2, 1u) )
      return 3221226021LL;
    *(_BYTE *)(a4 + 34) = 1;
  }
  v9 = RtlLengthSid(a2);
  v10 = *(_WORD *)(a1 + 32) + *(_WORD *)(a1 + 4) - *(_WORD *)(a1 + 16);
  v11 = v9;
  v12 = v10 + ((v9 + 7) & 0xFFFFFFF8);
  if ( (unsigned int)v12 > 0x100 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x70485145u);
    *a5 = 0;
  }
  else
  {
    PoolWithTag = (char *)ExAllocateFromNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside);
    *a5 = 1;
  }
  if ( !PoolWithTag )
    return 3221225626LL;
  RtlCopySid(v11, PoolWithTag, a2);
  *(_QWORD *)(a4 + 48) = PoolWithTag;
  v15 = &PoolWithTag[(v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL];
  memmove(v15, *(const void **)(a1 + 16), v10);
  String2.Buffer = (PWCH)v15;
  String2.Length = v10;
  String2.MaximumLength = v10;
  RtlDowncaseUnicodeString(&String2, &String2, 0);
  *(_QWORD *)(a4 + 8) = &v15[*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)];
  *(_WORD *)a4 = *(_WORD *)(a1 + 2);
  *(_WORD *)(a4 + 2) = *(_WORD *)(a1 + 2);
  *(_QWORD *)(a4 + 24) = &v15[*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 16)];
  *(_WORD *)(a4 + 16) = *(_WORD *)(a1 + 4);
  *(_WORD *)(a4 + 18) = *(_WORD *)(a1 + 4);
  *(_WORD *)(a4 + 32) = *(_WORD *)(a1 + 8);
  result = 0LL;
  *(_QWORD *)(a4 + 40) = a3;
  return result;
}
