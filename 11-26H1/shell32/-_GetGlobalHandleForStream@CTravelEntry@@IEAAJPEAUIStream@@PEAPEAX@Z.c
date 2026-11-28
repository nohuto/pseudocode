/*
 * XREFs of ?_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z @ 0x1801CFA64
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800A3B64 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelEntry::_GetGlobalHandleForStream(CTravelEntry *this, struct IStream *a2, void **a3)
{
  HRESULT HGlobalFromStream; // edi
  HGLOBAL v6; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-68h] BYREF
  SIZE_T dwBytes; // [rsp+30h] [rbp-58h]

  *a3 = 0LL;
  HGlobalFromStream = GetHGlobalFromStream(a2, a3);
  if ( HGlobalFromStream >= 0 )
  {
    memset_0(v8, 0, 0x50uLL);
    if ( ((int (__fastcall *)(struct IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v8, 1LL) >= 0 )
    {
      v6 = GlobalReAlloc(*a3, (unsigned int)dwBytes, 2u);
      if ( v6 )
        *a3 = v6;
    }
  }
  return (unsigned int)HGlobalFromStream;
}
