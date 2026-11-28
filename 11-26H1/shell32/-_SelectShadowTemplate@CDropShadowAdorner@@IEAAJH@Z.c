/*
 * XREFs of ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x1801325C8
 * Callers:
 *     ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180132450 (-ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     ?SnapIconSize96@@YAKK@Z @ 0x180132668 (-SnapIconSize96@@YAKK@Z.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x180132F28 (-IndexForSize@@YAKKH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDropShadowAdorner::_SelectShadowTemplate(CDropShadowAdorner *this, unsigned int a2)
{
  unsigned int v3; // eax
  unsigned int v4; // r9d
  unsigned int v5; // edi
  __int64 (__fastcall **v7)(CDropShadowAdorner *, _QWORD); // rax
  __int64 v8; // rax
  int v9; // edx
  unsigned int v10; // eax

  v3 = SnapIconSize96(a2);
  v5 = 256;
  if ( v3 < 0x100 )
    v5 = v3;
  if ( v5 != *((_DWORD *)this + 24) )
  {
    DeleteObject(*((HGDIOBJ *)this + 10));
    v7 = *(__int64 (__fastcall ***)(CDropShadowAdorner *, _QWORD))this;
    *((_QWORD *)this + 10) = 0LL;
    *((_DWORD *)this + 24) = v5;
    v8 = v7[6](this, v5);
    *((_QWORD *)this + 10) = v8;
    if ( v8 )
    {
      v10 = IndexForSize(v5, v9);
      v4 = 0;
      *(_OWORD *)((char *)this + 60) = *(_OWORD *)(*((_QWORD *)this + 6) + 16LL * v10);
    }
    else
    {
      v4 = -2147467259;
      *(_OWORD *)((char *)this + 60) = 0LL;
    }
  }
  return v4;
}
