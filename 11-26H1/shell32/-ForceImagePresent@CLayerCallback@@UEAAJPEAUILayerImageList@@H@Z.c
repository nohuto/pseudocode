/*
 * XREFs of ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x180177150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLayerCallback::ForceImagePresent(CIconCache **this, struct ILayerImageList *a2, unsigned int a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  unsigned int v8; // esi
  unsigned int StockImageIndex; // eax
  unsigned int v10; // r14d
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // rax
  __int64 v13; // rcx
  _RTL_CRITICAL_SECTION *v14; // rax
  __int64 v15; // rcx
  unsigned int v17; // eax
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v18 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         0LL,
         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v18);
  if ( v6 < 0 )
    goto LABEL_14;
  v7 = -1;
  if ( GetSystemImageListBitDepth() > 16
    && (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 296LL))(v18, a3, 0LL) >= 0 )
  {
    v8 = a3;
LABEL_11:
    v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11);
    EnterCriticalSection(v12);
    if ( this[2] == g_pIconCache )
      v6 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(
             a2,
             a3,
             v8,
             v7);
    else
      v6 = -2147467259;
    v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
    LeaveCriticalSection(v14);
    goto LABEL_14;
  }
  v8 = -1;
  v19 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ILayerImageList *, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         1LL,
         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v19);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 296LL))(v19, a3, 0LL);
    if ( v6 >= 0 )
    {
      StockImageIndex = Shell_GetStockImageIndex(SIID_DEVICECELLPHONE|SIID_PRINTER);
      v10 = StockImageIndex;
      if ( StockImageIndex == -1 )
      {
        v6 = -2147467259;
      }
      else
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 296LL))(v18, StockImageIndex, 0LL);
        if ( v6 >= 0 )
        {
          v8 = v10;
          v7 = a3;
        }
      }
    }
  }
  v11 = v19;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v6 >= 0 )
    goto LABEL_11;
  v15 = v18;
  if ( v18 )
  {
    v17 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
    v8 = v17;
    v15 = v18;
    if ( v17 == -1 )
    {
      v6 = -2147467259;
      goto LABEL_15;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 296LL))(v18, v17, 0LL);
    if ( v6 >= 0 )
      goto LABEL_11;
LABEL_14:
    v15 = v18;
  }
LABEL_15:
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)v6;
}
