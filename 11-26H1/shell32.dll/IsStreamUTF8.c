/*
 * XREFs of ?IsStreamUTF8@@YAHPEAUIStream@@@Z
 * Callers:
 *     ?DoPreview@CRTFPreviewHandler@@UEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?IsTextUTF8@@YAHPEBDH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsStreamUTF8(struct IStream *a1)
{
  unsigned int v2; // edi
  char *v3; // rbx
  struct IStreamVtbl *lpVtbl; // rax
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (char *)operator new(0x1000uLL);
  if ( v3 )
  {
    lpVtbl = a1->lpVtbl;
    v6 = 0;
    if ( ((int (__fastcall *)(struct IStream *, char *, __int64, int *))lpVtbl->Read)(a1, v3, 4096LL, &v6) >= 0 )
    {
      v2 = IsTextUTF8(v3, v6);
    }
    ((void (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, 0LL, 0LL, 0LL);
    CZeroInitNew::operator delete(v3);
  }
  return v2;
}
