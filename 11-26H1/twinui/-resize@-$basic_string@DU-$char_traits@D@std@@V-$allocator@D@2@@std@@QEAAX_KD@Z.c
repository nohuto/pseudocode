/*
 * XREFs of ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x1801FBE20
 * Callers:
 *     ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x1801F5C78 (-HSTRINGtoUTF8@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEAUHSTRING__@.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::string::resize(void **a1, _BYTE *a2, __int64 a3)
{
  void **result; // rax

  if ( a2 > a1[2] )
    return std::string::append(a1, a2 - (_BYTE *)a1[2], a3);
  a1[2] = a2;
  if ( (unsigned __int64)a1[3] > 0xF )
    a1 = (void **)*a1;
  a2[(_QWORD)a1] = 0;
  return result;
}
