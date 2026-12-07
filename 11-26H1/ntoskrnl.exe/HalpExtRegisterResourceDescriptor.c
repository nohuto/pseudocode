/*
 * XREFs of HalpExtRegisterResourceDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpExtBuildResourceIdString
 *     HalpMmAllocateMemoryInternal
 *     HalpRegisterDmaChannel
 *     HalpRegisterDmaController
 *     RtlInitUnicodeString
 */

__int64 __fastcall HalpExtRegisterResourceDescriptor(unsigned int a1, ULONG_PTR a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  ULONG_PTR *v9; // r15
  ULONG_PTR i; // rbx
  __int64 v11; // rcx
  ULONG_PTR v12; // rax
  ULONG_PTR *v13; // rcx
  ULONG_PTR *v14; // rax
  __int64 result; // rax
  __int64 v16; // rcx
  int v17; // ecx
  size_t SizeInWords; // [rsp+38h] [rbp-110h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-F8h] BYREF
  WCHAR SourceString[80]; // [rsp+60h] [rbp-E8h] BYREF

  DestinationString = 0LL;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( !a4 )
  {
    return 3221225485LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( a1 >= HalpExtHandleCount )
  {
    return 3221225485LL;
  }
  v7 = HalpExtHandleArray;
  v8 = (unsigned __int64)a1 << 6;
  if ( !*(_BYTE *)(v8 + HalpExtHandleArray) )
  {
    return 3221225485LL;
  }
  v9 = (ULONG_PTR *)(v8 + HalpExtHandleArray + 32);
  for ( i = *v9; (ULONG_PTR *)i != v9; i = *(_QWORD *)i )
  {
    v11 = *(_QWORD *)(i + 24);
    if ( *(_DWORD *)(v11 + 4) == *(_DWORD *)(a2 + 4)
      && *(_WORD *)(v11 + 12) == *(_WORD *)(a2 + 12)
      && *(_DWORD *)(v11 + 8) == *(_DWORD *)(a2 + 8)
      && *(_WORD *)(v11 + 14) == *(_WORD *)(a2 + 14)
      && *(_WORD *)(v11 + 16) == *(_WORD *)(a2 + 16)
      && *(_WORD *)(v11 + 18) == *(_WORD *)(a2 + 18)
      && *(_DWORD *)(i + 36) == *(_DWORD *)(a3 + 8) )
    {
      if ( *(int *)(i + 16) >= 0 )
      {
        KeBugCheckEx(0x5Cu, 0x300uLL, i, a2, *(unsigned int *)(a3 + 8));
      }
      v12 = *(_QWORD *)i;
      if ( *(_QWORD *)(*(_QWORD *)i + 8LL) == i )
      {
        v13 = *(ULONG_PTR **)(i + 8);
        if ( *v13 == i )
        {
          *v13 = v12;
          *(_QWORD *)(v12 + 8) = v13;
          goto LABEL_21;
        }
      }
LABEL_22:
      __fastfail(3u);
    }
  }
  i = HalpMmAllocateMemoryInternal(40, 1u);
  if ( !i )
  {
    return 3221225495LL;
  }
LABEL_21:
  *(_QWORD *)(i + 24) = a2;
  *(_WORD *)(i + 32) = *(_WORD *)(a3 + 4);
  *(_WORD *)(i + 34) = *(_WORD *)(a3 + 6);
  *(_DWORD *)(i + 36) = *(_DWORD *)(a3 + 8);
  v14 = *(ULONG_PTR **)(v8 + v7 + 40);
  if ( (ULONG_PTR *)*v14 != v9 )
  {
    goto LABEL_22;
  }
  *(_QWORD *)i = v9;
  *(_QWORD *)(i + 8) = v14;
  *v14 = i;
  *(_QWORD *)(v8 + v7 + 40) = i;
  RtlInitUnicodeString(&DestinationString, L"Unknown Resource");
  v16 = *(_QWORD *)(i + 24);
  LODWORD(SizeInWords) = 75;
  if ( (int)HalpExtBuildResourceIdString(
              *(_DWORD *)(v16 + 4),
              *(_DWORD *)(v16 + 8),
              *(_WORD *)(v16 + 12),
              *(_WORD *)(v16 + 14),
              *(_WORD *)(v16 + 16),
              *(_WORD *)(v16 + 18),
              *(_DWORD *)(i + 36),
              SizeInWords,
              SourceString) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
  }
  v17 = *(_DWORD *)(a3 + 4);
  if ( v17 == 3 )
  {
    result = HalpRegisterDmaChannel(a4);
  }
  else if ( v17 == 65539 )
  {
    result = HalpRegisterDmaController(a4, &DestinationString);
  }
  else
  {
    result = 3221225474LL;
  }
  *(_DWORD *)(i + 16) = result;
  return result;
}
