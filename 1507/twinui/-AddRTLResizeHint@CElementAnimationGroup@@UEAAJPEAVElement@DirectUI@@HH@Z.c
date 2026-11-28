/*
 * XREFs of ?AddRTLResizeHint@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@HH@Z @ 0x1802FDC20
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIApplicationView@@AEBQEBGPEAPEBG@Z @ 0x1804D9D10 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIApplicationView@@PEBGV-$CDefaultHashPolicy@PEAUIApplicat.c)
 */

__int64 __fastcall CElementAnimationGroup::AddRTLResizeHint(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        int a3,
        int a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+54h] [rbp+Ch]
  struct DirectUI::Element *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v7 = 0;
  if ( DirectUI::Element::IsRTL(this[2]) )
  {
    v10 = a3;
    v11 = a4;
    return (unsigned int)CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                           this + 29,
                           v8,
                           &v12,
                           &v10);
  }
  return v7;
}
