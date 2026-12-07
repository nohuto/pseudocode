/*
 * XREFs of ?CheckInput@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@II@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXGPRESENT::CheckInput(DXGPRESENT *this, const struct _D3DKMT_PRESENT *a2, LONG a3, LONG a4)
{
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // r9d
  LONG left; // ecx
  LONG right; // edx
  LONG top; // r8d
  LONG bottom; // r10d
  int v13; // ecx
  LONG v15; // ecx
  LONG v16; // edx
  void *v17; // rcx
  UINT SubRectCnt; // eax
  RECT SrcRect; // xmm1
  SIZE_T v20; // rax
  PVOID v21; // rax
  __int64 v22; // [rsp+28h] [rbp-50h]

  *((_DWORD *)this + 1) &= ~4u;
  Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a2->Flags.Value;
  if ( *(_BYTE *)&Value < 0
    && ((left = a2->SrcRect.left, right = a2->SrcRect.right, right <= left)
     || (top = a2->SrcRect.top, bottom = a2->SrcRect.bottom, bottom <= top)
     || left >= a3
     || top >= a4
     || right <= 0
     || bottom <= 0)
    || (*(_BYTE *)&Value & 0x40) != 0
    && ((v15 = a2->DstRect.right, v15 <= a2->DstRect.left)
     || (v16 = a2->DstRect.bottom, v16 <= a2->DstRect.top)
     || v15 <= 0
     || v16 <= 0) )
  {
    *((_DWORD *)this + 1) |= 4u;
    return 0LL;
  }
  v13 = *((_DWORD *)this + 18);
  if ( v13 == Value
    && *((_DWORD *)this + 19) == a3
    && *((_DWORD *)this + 20) == a4
    && *((_DWORD *)this + 29) == a2->SubRectCnt
    && ((v13 & 0x80u) == 0 || RtlCompareMemory((char *)this + 100, &a2->SrcRect, 0x10uLL) == 16)
    && ((*((_DWORD *)this + 18) & 0x40) == 0 || RtlCompareMemory((char *)this + 84, &a2->DstRect, 0x10uLL) == 16)
    && 16LL * *((unsigned int *)this + 29) == RtlCompareMemory(
                                                *((const void **)this + 15),
                                                a2->pSrcSubRects,
                                                16LL * *((unsigned int *)this + 29)) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)this + 29) >= a2->SubRectCnt )
  {
    goto LABEL_26;
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 15));
  v20 = 16LL * a2->SubRectCnt;
  if ( !is_mul_ok(a2->SubRectCnt, 0x10uLL) )
  {
    v20 = -1LL;
  }
  v21 = operator new[](v20, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 15) = v21;
  if ( v21 )
  {
LABEL_26:
    if ( *((_DWORD *)this + 19) != a3 || *((_DWORD *)this + 20) != a4 )
    {
      *((_DWORD *)this + 1) |= 0x40u;
      *((_DWORD *)this + 19) = a3;
      *((_DWORD *)this + 20) = a4;
    }
    v17 = (void *)*((_QWORD *)this + 15);
    *((_DWORD *)this + 18) = a2->Flags.0;
    SubRectCnt = a2->SubRectCnt;
    *((_DWORD *)this + 29) = SubRectCnt;
    memmove(v17, a2->pSrcSubRects, 16LL * SubRectCnt);
    *(RECT *)((char *)this + 84) = a2->DstRect;
    SrcRect = a2->SrcRect;
    *((_DWORD *)this + 1) |= 8u;
    *(RECT *)((char *)this + 100) = SrcRect;
    return 0LL;
  }
  *((_DWORD *)this + 29) = 0;
  WdLogSingleEntry2(6LL, (__int64)this, a2->SubRectCnt);
  v22 = a2->SubRectCnt;
  WdLogGlobalForLineNumber = 10617;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"0x%I64x fails to allocate array of 0x%I64d RECTs",
    (__int64)this,
    v22,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
