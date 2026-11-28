/*
 * XREFs of ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18044CEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180083DA0 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x180103A2C (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLayoutDefinition::GetLayoutDefinition(IStream **this, struct IUnknown **a2)
{
  void *v4; // rcx
  int v5; // ebx
  IStream *v6; // rdi
  void *v7; // rax
  void *v8; // rax
  CStreamWithLayoutType *v9; // rbp
  void *pv[2]; // [rsp+20h] [rbp-38h] BYREF
  ULARGE_INTEGER pui; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  pui.QuadPart = 0LL;
  v5 = IStream_Size(this[3], &pui);
  if ( v5 >= 0 )
  {
    pv[0] = 0LL;
    v5 = CTCoAllocPolicy::Alloc(v4, 1, pui.LowPart, pv);
    if ( v5 >= 0 )
    {
      IStream_Reset(this[3]);
      v5 = IStream_Read(this[3], pv[0], pui.LowPart);
      if ( v5 >= 0 )
      {
        v6 = SHCreateMemStream((const BYTE *)pv[0], pui.LowPart);
        if ( v6 )
        {
          v7 = operator new(0x20uLL);
          pv[1] = v7;
          if ( v7
            && (v8 = (void *)CStreamWithLayoutType::CStreamWithLayoutType((__int64)v7, 3, (__int64)v6),
                (v9 = (CStreamWithLayoutType *)v8) != 0LL) )
          {
            v5 = QISearch(
                   v8,
                   &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   (void **)a2);
            CStreamWithLayoutType::Release(v9);
          }
          else
          {
            v5 = -2147024882;
          }
          ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
        }
        else
        {
          v5 = -2147024882;
        }
      }
      CoTaskMemFree(pv[0]);
    }
  }
  return (unsigned int)v5;
}
