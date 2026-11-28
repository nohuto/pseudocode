/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180237F5C
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18008E148 (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomA.c)
 * Callees:
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180232460 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 */

void __fastcall std::vector<unsigned char>::resize(const void **a1, unsigned __int64 a2)
{
  char *v2; // rsi
  char *v4; // rdx
  char *v6; // rcx
  char *v7; // rax
  size_t v8; // rbx

  v2 = (char *)a1[1];
  v4 = (char *)*a1;
  v6 = (char *)(v2 - (_BYTE *)*a1);
  if ( a2 >= (unsigned __int64)v6 )
  {
    if ( a2 <= (unsigned __int64)v6 )
      return;
    if ( a2 > (_BYTE *)a1[2] - v4 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(a1, a2);
      return;
    }
    v8 = a2 - (_QWORD)v6;
    memset_0(v2, 0, v8);
    v7 = &v2[v8];
  }
  else
  {
    v7 = &v4[a2];
  }
  a1[1] = v7;
}
