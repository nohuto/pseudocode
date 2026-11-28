/*
 * XREFs of ?_FreeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ @ 0x18012001C
 * Callers:
 *     ??1CGroupRearrangeEngine@@EEAA@XZ @ 0x18011FE30 (--1CGroupRearrangeEngine@@EEAA@XZ.c)
 *     ?StopRearranging@CGroupRearrangePreview@@QEAAXXZ @ 0x1802F4FC4 (-StopRearranging@CGroupRearrangePreview@@QEAAXXZ.c)
 *     ?_ComputeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ @ 0x1802F5570 (-_ComputeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_1b3af28b5dad5c6c8530eec342f8d522_@@@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VCGridGroup@@@@UtagPOINT@@V?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VCGridGroup@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VCGridGroup@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1b3af28b5dad5c6c8530eec342f8d522_@@AEBQEAV?$CSafeElementPtr@VCGridGroup@@@@AEAUtagPOINT@@@Z @ 0x1802F45D0 (--$s_EnumAdaptor@V_lambda_1b3af28b5dad5c6c8530eec342f8d522_@@@-$CSimpleHashTable@PEAV-$CSafeElem.c)
 */

void __fastcall CGroupRearrangePreview::_FreeShiftedGroups(CGroupRearrangePreview *this)
{
  int v2; // ecx
  __int64 v3; // rdi
  __int64 v4; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 1;
  if ( *((_QWORD *)this + 2) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *((_DWORD *)this + 1) )
        break;
      v4 = *((_QWORD *)this + 2);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = CSimpleHashTable<CSafeElementPtr<CGridGroup> *,tagPOINT,CDefaultHashPolicy<CSafeElementPtr<CGridGroup> *>,CDefaultKeyCompare<CSafeElementPtr<CGridGroup> *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_1b3af28b5dad5c6c8530eec342f8d522_>(
               &v5,
               v4 + 8 + 24 * v3,
               v4 + 16 + 24 * v3);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this);
}
