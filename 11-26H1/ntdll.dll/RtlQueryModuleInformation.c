/*
 * XREFs of RtlQueryModuleInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformation
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 __fastcall RtlQueryModuleInformation(unsigned int *a1, int a2, __int64 a3)
{
  _DWORD *Heap_0; // rbx
  ULONG i; // r8d
  NTSTATUS v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // r8d
  __int64 j; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  _OWORD *v15; // rax
  _OWORD *v16; // rcx
  __int64 v17; // rdx
  __int128 v18; // xmm1
  ULONG ReturnLength[4]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE SystemInformation[4]; // [rsp+30h] [rbp-168h] BYREF
  int v21; // [rsp+34h] [rbp-164h]

  v21 = 0;
  memset_thunk_772440563353939046(SystemInformation, 0, 0x12CuLL);
  if ( a2 != 8 && a2 != 272 )
  {
    return 3221225712LL;
  }
  if ( (a3 & 7) != 0 )
  {
    return 3221225713LL;
  }
  Heap_0 = SystemInformation;
  for ( i = 304; ; i = ReturnLength[0] )
  {
    ReturnLength[0] = 0;
    v9 = NtQuerySystemInformation(SystemModuleInformation, Heap_0, i, ReturnLength);
    v10 = v9;
    if ( ((v9 + 0x80000000) & 0x80000000) == 0 && v9 != STATUS_INFO_LENGTH_MISMATCH )
    {
      break;
    }
    if ( !a3 )
    {
      v11 = a2 * ((ReturnLength[0] - 8) / 0x128);
      v10 = 0;
LABEL_27:
      *a1 = v11;
      break;
    }
    if ( v9 >= 0 )
    {
      v11 = a2 * *Heap_0;
      if ( *a1 >= v11 )
      {
        for ( j = 0LL; (unsigned int)j < *Heap_0; j = (unsigned int)(j + 1) )
        {
          if ( a2 == 8 )
          {
            *(_QWORD *)(a3 + 8 * j) = *(_QWORD *)&Heap_0[74 * (unsigned int)j + 6];
          }
          else
          {
            v13 = 272LL * (unsigned int)j;
            v14 = 74LL * (unsigned int)j;
            *(_QWORD *)(a3 + v13) = *(_QWORD *)&Heap_0[v14 + 6];
            *(_DWORD *)(a3 + v13 + 8) = Heap_0[v14 + 8];
            *(_WORD *)(a3 + v13 + 12) = HIWORD(Heap_0[v14 + 11]);
            v15 = (_OWORD *)(v13 + a3 + 14);
            v16 = &Heap_0[v14 + 12];
            v17 = 2LL;
            do
            {
              *v15 = *v16;
              v15[1] = v16[1];
              v15[2] = v16[2];
              v15[3] = v16[3];
              v15[4] = v16[4];
              v15[5] = v16[5];
              v15[6] = v16[6];
              v18 = v16[7];
              v16 += 8;
              v15[7] = v18;
              v15 += 8;
              --v17;
            }
            while ( v17 );
          }
        }
      }
      else
      {
        v10 = -1073741789;
      }
      goto LABEL_27;
    }
    if ( Heap_0 != (_DWORD *)SystemInformation )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, ReturnLength[0]);
    if ( !Heap_0 )
    {
      return 3221225626LL;
    }
  }
  if ( Heap_0 != (_DWORD *)SystemInformation )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  return v10;
}
