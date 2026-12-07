/*
 * XREFs of ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 * Callees:
 *     ??$_Allocate_for_capacity@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAPEADAEAV?$allocator@D@1@AEA_K@Z
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CA_K_K00@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

void *__fastcall std::string::_Construct<1,char const *>(_QWORD *a1, const void *a2, size_t a3)
{
  void *result; // rax
  __int64 v7; // rcx
  _BYTE *v8; // rax
  _BYTE *v9; // rbx
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Xlen_string();
  }
  if ( a3 > 0xF )
  {
    v10 = std::string::_Calculate_growth(a3, 0xFuLL, 0x7FFFFFFFFFFFFFFFuLL);
    v8 = std::string::_Allocate_for_capacity<0>(v7, &v10);
    a1[3] = v10;
    *a1 = v8;
    v9 = v8;
    a1[2] = a3;
    result = memcpy_0(v8, a2, a3);
    v9[a3] = 0;
  }
  else
  {
    a1[3] = 15LL;
    a1[2] = a3;
    result = memcpy_0(a1, a2, a3);
    *((_BYTE *)a1 + a3) = 0;
  }
  return result;
}
