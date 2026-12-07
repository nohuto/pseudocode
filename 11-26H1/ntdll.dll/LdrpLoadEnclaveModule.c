/*
 * XREFs of LdrpLoadEnclaveModule
 * Callers:
 *     LdrLoadEnclaveModule
 * Callees:
 *     LdrpEnclaveAddDelayloadModules
 *     LdrpEnclaveAddForwarderModules
 *     LdrpMapDllFullPath
 *     LdrpMapDllSearchPath
 *     LdrpUnmapModule
 *     memmove
 *     NtClose
 *     NtLoadEnclaveData
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 __fastcall LdrpLoadEnclaveModule(unsigned __int16 *a1)
{
  __int64 v2; // r14
  _QWORD *v3; // rbp
  __int64 result; // rax
  unsigned __int64 v5; // rdi
  void *PageInformation; // r15
  __int64 v7; // rdx
  int EnclaveData; // esi
  signed __int64 v9; // rsi
  ULONG PageInformationLength; // r12d
  char *Heap_0; // rax
  void *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax

  v2 = *((_QWORD *)a1 + 7);
  v3 = (_QWORD *)*((_QWORD *)a1 + 22);
  if ( (*((_DWORD *)a1 + 8) & 0x200) != 0 )
  {
    result = LdrpMapDllFullPath((__m128i *)a1);
  }
  else
  {
    result = LdrpMapDllSearchPath((__int64)a1);
  }
  if ( (int)result < 0 )
  {
    return result;
  }
  v5 = v3[11];
  PageInformation = 0LL;
  EnclaveData = LdrpEnclaveAddDelayloadModules((__int64)a1);
  if ( EnclaveData >= 0 )
  {
    EnclaveData = LdrpEnclaveAddForwarderModules((__int64)a1);
    if ( EnclaveData >= 0 )
    {
      if ( !v5 )
      {
        v5 = (v3[9] + v3[10]) & 0xFFFFFFFFFFFFF000uLL;
      }
      v9 = *(unsigned int *)(v2 + 64);
      if ( (__int64)(v5 - v3[9]) >= v9 )
      {
        PageInformationLength = *a1 + 10;
        Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, PageInformationLength);
        PageInformation = Heap_0;
        if ( Heap_0 )
        {
          *(_QWORD *)Heap_0 = *((_QWORD *)a1 + 3);
          v12 = (void *)((v5 - v9) & 0xFFFFFFFFFFFFF000uLL);
          *((_WORD *)Heap_0 + 4) = *a1;
          memmove(Heap_0 + 10, *((const void **)a1 + 1), *a1);
          EnclaveData = NtLoadEnclaveData(
                          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                          v12,
                          0LL,
                          0LL,
                          0,
                          PageInformation,
                          PageInformationLength,
                          0LL,
                          0LL);
          if ( EnclaveData >= 0 )
          {
            v3[11] = v12;
            v13 = *(_QWORD *)(v2 + 152);
            *(_QWORD *)(v2 + 184) = v12;
            *(_DWORD *)(v13 + 56) = 9;
            v14 = v3[14];
            if ( !v14 )
            {
              v3[14] = v2;
              v14 = v2;
            }
            if ( v2 == v14 )
            {
              goto LABEL_14;
            }
            goto LABEL_13;
          }
        }
        else
        {
          EnclaveData = -1073741670;
        }
      }
      else
      {
        EnclaveData = -1073741800;
      }
    }
  }
  v3[14] = 0LL;
LABEL_13:
  LdrpUnmapModule(v2, v7);
LABEL_14:
  if ( PageInformation )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, PageInformation);
  }
  NtClose(*((HANDLE *)a1 + 3));
  NtClose(*((HANDLE *)a1 + 23));
  result = (unsigned int)EnclaveData;
  *((_QWORD *)a1 + 3) = 0LL;
  *((_QWORD *)a1 + 23) = -1LL;
  return result;
}
