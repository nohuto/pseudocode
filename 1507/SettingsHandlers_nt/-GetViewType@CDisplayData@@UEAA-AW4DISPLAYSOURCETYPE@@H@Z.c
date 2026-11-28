/*
 * XREFs of ?GetViewType@CDisplayData@@UEAA?AW4DISPLAYSOURCETYPE@@H@Z @ 0x1800CB400
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800D0214 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::GetViewType(__int64 a1, int a2)
{
  PVOID Ptr; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 152), a2);
    v4 = 0;
    if ( Ptr && ((*(void (__fastcall **)(PVOID, int *))(*(_QWORD *)Ptr + 32LL))(Ptr, &v4), v4) )
      return 1LL;
    else
      return 2LL;
  }
  else if ( a2 < *(_DWORD *)(a1 + 100) )
  {
    return 2 - (unsigned int)CDisplayData::_IsViewActive((CDisplayData *)a1, a2, 0);
  }
  else
  {
    return 3LL;
  }
}
