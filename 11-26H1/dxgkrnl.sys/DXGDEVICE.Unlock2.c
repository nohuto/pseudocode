/*
 * XREFs of ?Unlock2@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@H@Z
 * Callers:
 *     DxgkLock2
 * Callees:
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?UpdateDodFrontBuffer@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::Unlock2(DXGDEVICE *this, struct DXGALLOCATION *a2, int a3)
{
  DXGDEVICE *v3; // r9
  int v6; // eax
  unsigned int v7; // esi
  unsigned int v9; // esi
  __int64 v10; // rbp
  unsigned int v11; // esi

  v3 = (DXGDEVICE *)*((_QWORD *)a2 + 1);
  if ( v3 == this )
  {
    if ( !*((_DWORD *)this + 116) )
    {
      v9 = *(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL);
      if ( (v9 & 4) != 0 )
      {
        if ( a3 )
        {
          v10 = *((_QWORD *)this + 237);
          if ( v10 )
          {
            if ( !DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)this + 237)) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1182;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pDisplayAdapter->IsCoreResourceSharedOwner()",
                1182LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( *((_DWORD *)this + 152) == 1 )
            {
              v11 = (v9 >> 6) & 0xF;
              if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v10 + 3232), this, v11)
                && DXGDEVICE::GetDisplayedPrimary((struct _KTHREAD **)this, v11) == a2 )
              {
                DXGDEVICE::UpdateDodFrontBuffer((ADAPTER_RENDER **)this, a2);
              }
            }
          }
        }
      }
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                   + 776LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
           *((_QWORD *)a2 + 3));
    v7 = v6;
    if ( v6 < 0 )
    {
      WdLogSingleEntry3(3LL, (__int64)this, (__int64)a2, v6);
      WdLogGlobalForLineNumber = 1201;
    }
  }
  else
  {
    v7 = -1073741811;
    WdLogSingleEntry4(3LL, (__int64)a2, (__int64)this, (__int64)v3, -1073741811LL);
    WdLogGlobalForLineNumber = 1165;
  }
  return v7;
}
