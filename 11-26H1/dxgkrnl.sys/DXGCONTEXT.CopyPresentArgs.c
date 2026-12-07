/*
 * XREFs of ?CopyPresentArgs@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??0DXGPRESENT@@QEAA@I@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ?CopyPresentArgs@DXGPRESENT@@QEAAJPEAVDXGCONTEXT@@PEAU_D3DKMT_PRESENT@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGCONTEXT::CopyPresentArgs(DXGCONTEXT *this, struct _D3DKMT_PRESENT *a2, struct DXGPROCESS *a3)
{
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // eax
  __int64 *p_pPresentRegions; // rsi
  DXGPRESENT *v9; // rax
  __int64 v10; // r8
  DXGPRESENT *v11; // rax
  char *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8

  Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a2->Flags.Value;
  if ( (*(_WORD *)&Value & 0x8000) != 0 )
  {
    p_pPresentRegions = (__int64 *)&a2->pPresentRegions;
    if ( (*(_DWORD *)&Value & 0x400000) == 0 && !*p_pPresentRegions )
    {
      return 0LL;
    }
    WdLogSingleEntry4(2LL, -1073741811LL, (__int64)this, a2->Flags.Value, *p_pPresentRegions);
    WdLogGlobalForLineNumber = 492;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          (__int64)L"ret = 0x%I64x 0x%I64x 0x%I64x 0x%I64x RedirectedFlip doesn't support Present regions.",
          a2->Flags.Value,
          v10,
          0LL,
          0,
          -1,
          L"ret = 0x%I64x 0x%I64x 0x%I64x 0x%I64x RedirectedFlip doesn't support Present regions.",
          13,
          (char)this,
          a2->Flags.Value,
          *p_pPresentRegions,
          0);
      }
    }
    return 3221225485LL;
  }
  v9 = (DXGPRESENT *)*((_QWORD *)this + 19);
  if ( v9 )
  {
LABEL_6:
    *((_BYTE *)this + 439) = 1;
    return DXGPRESENT::CopyPresentArgs(v9, this, a2);
  }
  v11 = (DXGPRESENT *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x670uLL);
  v12 = (char *)this + 16;
  if ( v11 )
  {
    v9 = DXGPRESENT::DXGPRESENT(v11, *(_DWORD *)(*(_QWORD *)v12 + 1904LL));
    *((_QWORD *)this + 19) = v9;
    if ( v9 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    *((_QWORD *)this + 19) = 0LL;
  }
  WdLogSingleEntry4(
    6LL,
    -1073741801LL,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 16LL) + 16LL),
    (__int64)a3,
    (__int64)this);
  WdLogGlobalForLineNumber = 507;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
  {
    McTemplateK0zqqzxxxxx_EtwWriteTransfer(
      (__int64)L"0x%I64x Out of memory allocating DXGPRESENT, 0x%I64x 0x%I64x 0x%I64x",
      v13,
      v14,
      0LL,
      1,
      -1,
      L"0x%I64x Out of memory allocating DXGPRESENT, 0x%I64x 0x%I64x 0x%I64x",
      23,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 16LL) + 16LL),
      (char)a3,
      (char)this,
      0);
  }
  return 3221225495LL;
}
