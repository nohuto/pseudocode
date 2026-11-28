/*
 * XREFs of ?UpdateTimerWithPowerNotification@CTTEDPowerMonitor@@QEAAJPEAUITimedTileEventDispatcher@@PEBUPOWERBROADCAST_SETTING@@EPEAE@Z @ 0x1801323AC
 * Callers:
 *     ?ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z @ 0x180114E00 (-ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z.c)
 * Callees:
 *     ?UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z @ 0x180114D20 (-UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z.c)
 *     _lambda_8d5784e468d59895c4294079388b2236_::_helper_func_cdecl_ @ 0x180132540 (_lambda_8d5784e468d59895c4294079388b2236_--_helper_func_cdecl_.c)
 *     _lambda_4e497f61f58f5f8e72e34a23bacb1952_::_helper_func_cdecl_ @ 0x180132550 (_lambda_4e497f61f58f5f8e72e34a23bacb1952_--_helper_func_cdecl_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTTEDPowerMonitor::UpdateTimerWithPowerNotification(
        CTTEDPowerMonitor *this,
        struct ITimedTileEventDispatcher *a2,
        const struct POWERBROADCAST_SETTING *a3,
        unsigned __int8 a4,
        unsigned __int8 *a5)
{
  unsigned int v5; // edi
  unsigned int v9; // ebp
  __int64 (__fastcall *v10)(_QWORD); // rsi
  char v11; // al
  char v12; // dl
  char v13; // al
  int v14; // edi
  __int64 (__fastcall *v15)(__int64, char, int); // rbx

  v5 = 0;
  *a5 = a4;
  if ( a3->DataLength == 4 )
  {
    v9 = *(_DWORD *)a3->Data;
    v10 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)this + 24LL);
    if ( v10 == lambda_4e497f61f58f5f8e72e34a23bacb1952_::_helper_func_cdecl_ )
      v11 = lambda_4e497f61f58f5f8e72e34a23bacb1952_::_helper_func_cdecl_(v9);
    else
      v11 = v10 == lambda_8d5784e468d59895c4294079388b2236_::_helper_func_cdecl_
          ? lambda_8d5784e468d59895c4294079388b2236_::_helper_func_cdecl_(v9)
          : v10(v9);
    v12 = v11;
    if ( v11 != ((*(_DWORD *)(*(_QWORD *)this + 32LL) & a4) == *(_DWORD *)(*(_QWORD *)this + 32LL)) )
    {
      v13 = *(_BYTE *)(*(_QWORD *)this + 32LL);
      if ( v12 )
        *a5 |= v13;
      else
        *a5 &= ~v13;
      v14 = *(_DWORD *)(*(_QWORD *)this + 36LL);
      v15 = *(__int64 (__fastcall **)(__int64, char, int))(*(_QWORD *)a2 + 56LL);
      if ( v15 == CTimedTileEventDispatcher::UpdateTimers )
        return (unsigned int)CTimedTileEventDispatcher::UpdateTimers((__int64)a2, v14, 0);
      else
        return (unsigned int)v15((__int64)a2, v14, 0);
    }
  }
  return v5;
}
