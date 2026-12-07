/*
 * XREFs of ?ndisMergeRSSv2DirectOidResults@@YAXPEAU_NDIS_RSS_SET_INDIRECTION_ENTRIES@@KPEAU_PROCESSOR_NUMBER@@U2@K11PEAH@Z
 * Callers:
 *     ?ndisInternalSetRSSv2IndirectionTable@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@GPEAU_PROCESSOR_NUMBER@@U3@G22@Z
 * Callees:
 *     WPP_RECORDER_SF_dddDL
 */

void __fastcall ndisMergeRSSv2DirectOidResults(
        struct _NDIS_RSS_SET_INDIRECTION_ENTRIES *a1,
        unsigned int a2,
        struct _PROCESSOR_NUMBER *a3,
        struct _PROCESSOR_NUMBER a4,
        unsigned int a5,
        struct _PROCESSOR_NUMBER *a6,
        struct _PROCESSOR_NUMBER *a7,
        int *a8)
{
  ULONG NumberOfRssEntries; // r13d
  UCHAR *v9; // rbp
  struct _PROCESSOR_NUMBER *v11; // r9
  unsigned int v12; // r10d
  unsigned __int16 i; // si
  int v14; // r12d
  int v15; // edi
  __int64 v16; // r8
  unsigned int v17; // r15d
  int v18; // [rsp+20h] [rbp-68h]

  NumberOfRssEntries = a1->NumberOfRssEntries;
  v9 = &a1->Header.Type + a1->RssEntryTableOffset;
  v11 = a3;
  v12 = a2;
  for ( i = 0; i < NumberOfRssEntries; ++i )
  {
    v14 = *(_DWORD *)&v9[24 * i + 20];
    v15 = *(_DWORD *)&v9[24 * i + 8];
    v16 = *(unsigned __int16 *)&v9[24 * i + 12];
    if ( v14 )
    {
      v17 = *(unsigned __int16 *)&v9[24 * i + 12];
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dddDL(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)&WPP_RECORDER_INITIALIZED,
          v16,
          (__int64)v11,
          v18,
          *(_DWORD *)&v9[24 * i + 4]);
        v11 = a3;
        LOWORD(v16) = v17;
        v12 = a2;
      }
      if ( (v15 & 2) != 0 )
      {
        *a7 = a4;
      }
      else if ( (v15 & 1) != 0 )
      {
        __debugbreak();
      }
      else
      {
        a6[(unsigned __int16)v16] = v11[v17 % v12];
      }
      if ( !*a8 )
      {
        *a8 = v14;
      }
    }
    else if ( (v15 & 3) == 1 )
    {
      __debugbreak();
    }
  }
}
