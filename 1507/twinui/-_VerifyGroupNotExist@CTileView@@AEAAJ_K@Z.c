/*
 * XREFs of ?_VerifyGroupNotExist@CTileView@@AEAAJ_K@Z @ 0x1802DBD88
 * Callers:
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItem@@@Z @ 0x1802EA8BC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItem@@KV-$CDefaultHashPolicy@PEAUIItem@@@@V-$CDefaultKeyC.c)
 */

__int64 __fastcall CTileView::_VerifyGroupNotExist(CTileView *this, __int64 a2)
{
  unsigned int v3; // ebx
  struct CGridContent *CurrentContent; // rax
  __int64 v5; // rcx
  signed int v6; // ecx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = 0;
  if ( CTileView::_GetCurrentContent(this) )
  {
    CurrentContent = CTileView::_GetCurrentContent(this);
    v5 = *((_QWORD *)CurrentContent + 26);
    if ( v5 )
      v6 = *(_DWORD *)CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        v5,
                        *((unsigned int *)CurrentContent + 49),
                        &v8) != 1
         ? 0x8002802B
         : 0;
    else
      v6 = -2147319765;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v6 >= 0 )
    return (unsigned int)-2147418113;
  return v3;
}
