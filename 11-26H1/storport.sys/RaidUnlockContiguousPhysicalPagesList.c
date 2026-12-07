/*
 * XREFs of RaidUnlockContiguousPhysicalPagesList
 * Callers:
 *     RaidAdapterReleaseResources
 *     RaUnitUnlockContiguousPhysicalPagesIoctl
 * Callees:
 *     McTemplateK0quuujjzssszpq_EtwWriteTransfer
 *     WPP_SF_Lq
 *     WPP_SF_qqdqqL
 */

__int64 __fastcall RaidUnlockContiguousPhysicalPagesList(__int64 a1, __int64 a2)
{
  _SLIST_HEADER *v2; // rsi
  unsigned int v4; // ebp
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // [rsp+28h] [rbp-70h]
  __int64 v12; // [rsp+40h] [rbp-58h]

  v2 = (_SLIST_HEADER *)(a1 + 288);
  v4 = 0;
  for ( result = (__int64)ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 288));
        ;
        result = (__int64)ExpInterlockedPopEntrySList(v2) )
  {
    v9 = result;
    if ( !result )
    {
      break;
    }
    ++v4;
    if ( a2 )
    {
      if ( (byte_1401784B3 & 0x40) != 0 )
      {
        McTemplateK0quuujjzssszpq_EtwWriteTransfer(
          a2 + 242,
          a2 + 177,
          a2 + 168,
          *(_DWORD *)(a1 + 56),
          *(_BYTE *)(a2 + 104),
          *(_BYTE *)(a2 + 105),
          *(_BYTE *)(a2 + 106),
          a2 + 2104,
          a1 + 5128,
          *(const wchar_t **)(a1 + 4784),
          (const char *)(a2 + 168),
          (const char *)(a2 + 177),
          (const char *)(a2 + 242),
          *(const wchar_t **)(a1 + 5144),
          *(_QWORD *)(result + 24),
          *(_DWORD *)(result + 32));
      }
    }
    else if ( (byte_1401784B3 & 0x40) != 0 )
    {
      McTemplateK0quuujjzssszpq_EtwWriteTransfer(
        a1 + 5128,
        v7,
        v8,
        *(_DWORD *)(a1 + 56),
        0,
        0,
        0,
        0LL,
        a1 + 5128,
        *(const wchar_t **)(a1 + 4784),
        0LL,
        0LL,
        0LL,
        *(const wchar_t **)(a1 + 5144),
        *(_QWORD *)(result + 24),
        *(_DWORD *)(result + 32));
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v10 = *(_QWORD *)(v9 + 16);
      LODWORD(v12) = *(_DWORD *)(v9 + 32);
      LODWORD(v11) = *(__int16 *)(v10 + 10);
      WPP_SF_qqdqqL(WPP_GLOBAL_Control->Logger, (unsigned int)v11, v10, v9, v10, v11, v2, *(_QWORD *)(v9 + 24), v12);
    }
    MmUnlockPages(*(PMDL *)(v9 + 16));
    IoFreeMdl(*(PMDL *)(v9 + 16));
    MmUnmapIoSpace(*(PVOID *)(v9 + 24), *(unsigned int *)(v9 + 32));
    ExFreePoolWithTag((PVOID)v9, 'PLaR');
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      return WPP_SF_Lq(WPP_GLOBAL_Control->Logger, v7, v8, v4, (__int64)v2);
    }
  }
  return result;
}
