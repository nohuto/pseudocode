/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001CF00
 * Callers:
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@I@Z @ 0x180012274 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ??$_Uninit_move@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAV12@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180074A80 (--$_Uninit_move@PEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEAV12@V-$alloc.c)
 *     ??$_Buynode@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@?$_List_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@PEAX@1@PEAU21@0AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAV?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@1@@Z @ 0x180074AF0 (--$_Buynode@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple@_KW4Identi.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::string::string(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax

  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  if ( a2[3] >= 0x10uLL )
  {
    *a1 = *a2;
    *a2 = 0LL;
  }
  else if ( a2[2] != -1LL )
  {
    memmove(a1, a2, a2[2] + 1LL);
  }
  a1[2] = a2[2];
  a1[3] = a2[3];
  result = a1;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  return result;
}
