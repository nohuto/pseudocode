/*
 * XREFs of ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEAA@XZ @ 0x18020C660
 * Callers:
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18020C540 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ??0locale@std@@QEAA@XZ @ 0x180018AAC (--0locale@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(_QWORD *a1)
{
  std::locale *v2; // rax

  *a1 = &std::basic_streambuf<unsigned short>::`vftable';
  v2 = (std::locale *)operator new(8uLL);
  if ( v2 )
    v2 = std::locale::locale(v2);
  a1[12] = v2;
  a1[4] = a1 + 2;
  a1[3] = a1 + 1;
  a1[7] = a1 + 5;
  a1[8] = a1 + 6;
  a1[10] = a1 + 9;
  a1[11] = (char *)a1 + 76;
  a1[2] = 0LL;
  *(_QWORD *)a1[8] = 0LL;
  *(_DWORD *)a1[11] = 0;
  *(_QWORD *)a1[3] = 0LL;
  *(_QWORD *)a1[7] = 0LL;
  *(_DWORD *)a1[10] = 0;
  return a1;
}
