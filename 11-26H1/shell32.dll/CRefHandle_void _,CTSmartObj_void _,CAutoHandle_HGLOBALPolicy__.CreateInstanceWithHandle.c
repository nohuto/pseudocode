/*
 * XREFs of ?CreateInstanceWithHandle@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJPEAXPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::CreateInstanceWithHandle(
        __int64 a1,
        _QWORD *a2)
{
  _DWORD *v4; // r8
  __int64 result; // rax

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::`vftable';
    *((_QWORD *)v4 + 2) = a1;
  }
  else
  {
    v4 = 0LL;
  }
  result = 0LL;
  *a2 = v4;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  return result;
}
