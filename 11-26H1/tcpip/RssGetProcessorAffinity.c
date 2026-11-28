/*
 * XREFs of RssGetProcessorAffinity @ 0x14028941C
 * Callers:
 *     RssHashGetProcessorAffinity @ 0x140263490 (RssHashGetProcessorAffinity.c)
 * Callees:
 *     RssGetProcessorNumberFromIndex @ 0x14012FC00 (RssGetProcessorNumberFromIndex.c)
 */

__int64 __fastcall RssGetProcessorAffinity(unsigned int a1, int a2, unsigned int a3, int a4, int a5, __int64 a6)
{
  unsigned int v10; // edi
  KIRQL v11; // al
  __int64 *v12; // rcx
  KIRQL v13; // r15
  __int64 *v14; // rax
  __int64 *v15; // r8
  int v16; // eax
  ULONG v17; // ebx

  v10 = -1073741637;
  v11 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  v12 = (__int64 *)RssAdapterList;
  v13 = v11;
  while ( v12 != &RssAdapterList )
  {
    v14 = v12;
    v15 = v12;
    v12 = (__int64 *)*v12;
    if ( a5 == *((_DWORD *)v14 + 24) )
    {
      if ( (v14[16] & 2) == 0 )
        break;
      v16 = *((_DWORD *)v15 + 30);
      if ( (v16 & a2) == 0 )
      {
        if ( (v16 & a4) == 0 )
          break;
        a1 = a3;
      }
      v17 = *(_DWORD *)(v15[8] + 4LL * (a1 % *((unsigned __int16 *)v15 + 36)));
      RssGetProcessorNumberFromIndex(v17, (_PROCESSOR_NUMBER *)a6);
      *(_DWORD *)(a6 + 4) = *((unsigned __int16 *)RssProcessorBlocks + 32 * (unsigned __int64)v17 + 2);
      v10 = 0;
      break;
    }
  }
  KeReleaseSpinLock(&RssAdapterListLock, v13);
  return v10;
}
