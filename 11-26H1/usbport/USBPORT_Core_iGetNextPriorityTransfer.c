/*
 * XREFs of USBPORT_Core_iGetNextPriorityTransfer @ 0x180020C30
 * Callers:
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x180003240 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_iGetNextPriorityTransfer(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rax
  __int64 v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r11
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r11
  __int64 v13; // rdx
  ULONG_PTR v14; // r11
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32);
    v7 = *(_QWORD *)(v2 + 40);
    v6 *= 32LL;
    *(_DWORD *)(v6 + v7) = 811093607;
    *(_QWORD *)(v6 + v7 + 8) = 0LL;
    *(_QWORD *)(v6 + v7 + 16) = 0LL;
    *(_QWORD *)(v6 + v7 + 24) = a2;
  }
  v8 = *(_QWORD *)(a2 + 232);
  if ( v8 )
  {
    v9 = *(_QWORD *)(a1 + 64);
    v5 = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
      v11 = *(_QWORD *)(v9 + 40);
      v10 *= 32LL;
      *(_DWORD *)(v10 + v11) = 827870823;
      *(_QWORD *)(v10 + v11 + 8) = v8;
      *(_QWORD *)(v10 + v11 + 16) = 0LL;
      *(_QWORD *)(v10 + v11 + 24) = a2;
    }
    v12 = *(_QWORD *)(v8 + 16);
    v13 = *(_QWORD *)(a1 + 64);
    if ( v12 == v2 + 4432 )
    {
      if ( *(_QWORD *)(v13 + 40) )
      {
        v18 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
        v19 = *(_QWORD *)(v13 + 40);
        v18 *= 32LL;
        *(_DWORD *)(v18 + v19) = 844648039;
        *(_QWORD *)(v18 + v19 + 8) = v12;
        *(_QWORD *)(v18 + v19 + 16) = 0LL;
        *(_QWORD *)(v18 + v19 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v14 = v12 - 16;
      if ( *(_QWORD *)(v13 + 40) )
      {
        v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
        v16 = *(_QWORD *)(v13 + 40);
        v15 *= 32LL;
        *(_DWORD *)(v15 + v16) = 861425255;
        *(_QWORD *)(v15 + v16 + 8) = v14;
        *(_QWORD *)(v15 + v16 + 16) = 0LL;
        *(_QWORD *)(v15 + v16 + 24) = a2;
      }
      if ( *(_DWORD *)(v14 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v14, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v14;
    }
  }
  result = v5;
  *(_QWORD *)(a2 + 224) = v5;
  return result;
}
