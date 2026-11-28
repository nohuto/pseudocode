/*
 * XREFs of ?CreateInstanceWithHandle@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUHBITMAP__@@PEAPEAUIUnknown@@@Z @ 0x18021B4AC
 * Callers:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1800157F0 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::CreateInstanceWithHandle(__int64 a1, _QWORD *a2)
{
  _DWORD *v4; // r8
  __int64 result; // rax

  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::`vftable';
    *((_QWORD *)v4 + 2) = a1;
  }
  else
  {
    v4 = 0LL;
  }
  result = 2147942414LL;
  *a2 = v4;
  if ( v4 )
    return 0LL;
  return result;
}
