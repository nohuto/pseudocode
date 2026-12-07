/*
 * XREFs of MiInitializePrototypePtes
 * Callers:
 *     MiAllocateSubsectionProtos
 *     MiCreatePagingFileFinish
 *     MiCreatePrototypePtes
 * Callees:
 *     memset_0
 *     MiEncodeProtoFill
 *     MiFillMemoryPtes
 *     MiGetSystemRegionType
 *     MiInitializeFaultVaListCore
 *     MiMakeDemandFillProtoPte
 *     MiMakeDemandZeroPte
 *     MiMakeSubsectionPte
 *     MmAccessFault
 */

void __fastcall MiInitializePrototypePtes(_QWORD *a1, unsigned __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rbp
  __int64 SubsectionPte; // rax
  unsigned __int64 v10; // rbx
  __int64 DemandFillProtoPte; // rax
  __int64 v12; // rax
  __int128 v13; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v14[40]; // [rsp+30h] [rbp-A8h] BYREF
  int v15; // [rsp+58h] [rbp-80h]

  memset_0(v14, 0, 0x78uLL);
  v8 = *(_QWORD *)a3;
  v13 = 0LL;
  if ( *(_QWORD *)(v8 + 64) )
  {
    SubsectionPte = MiMakeSubsectionPte(a3);
LABEL_3:
    v10 = SubsectionPte;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v8 + 56) & 0x1000) == 0 )
  {
    SubsectionPte = MiMakeDemandZeroPte((*(_DWORD *)(a3 + 32) >> 1) & 0x1F);
    goto LABEL_3;
  }
  v10 = 0LL;
LABEL_4:
  if ( a2 < 0x200 )
  {
    goto LABEL_5;
  }
  if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)a1) != 4 )
  {
    if ( a4 )
    {
      DemandFillProtoPte = MiMakeDemandFillProtoPte(v10);
      v12 = MiEncodeProtoFill((unsigned __int64)a1, a2, DemandFillProtoPte);
      a2 -= v12;
      a1 += v12;
LABEL_5:
      if ( !a2 )
      {
        return;
      }
      goto LABEL_6;
    }
    MiInitializeFaultVaListCore((__int64)v14, (__int64)&v13, 1LL, 2, (__int64)a1, 8 * a2);
    v15 = (*(_DWORD *)(v8 + 56) >> 20) & 0x7F;
    MmAccessFault(2, (int)a1);
  }
LABEL_6:
  MiFillMemoryPtes(a1, a2, v10);
}
