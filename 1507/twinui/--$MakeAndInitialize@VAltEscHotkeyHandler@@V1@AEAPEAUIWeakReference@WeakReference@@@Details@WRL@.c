/*
 * XREFs of ??$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAVAltEscHotkeyHandler@@AEAPEAUIWeakReference@WeakReference@@@Z @ 0x1800AB72C
 * Callers:
 *     ?AltEscHotkeyHandler_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AB674 (-AltEscHotkeyHandler_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAltEscHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AB7E0 (-InternalRelease@-$ComPtr@VAltEscHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AltEscHotkeyHandler@@QEAA@XZ @ 0x1800AB914 (--0AltEscHotkeyHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x1800AB9C4 (-RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AltEscHotkeyHandler,AltEscHotkeyHandler,WeakReference::IWeakReference * &>(
        AltEscHotkeyHandler **a1,
        struct IWeakReference **a2)
{
  AltEscHotkeyHandler *v4; // rax
  int v5; // edi
  AltEscHotkeyHandler *v6; // rax
  struct IWeakReference *v7; // rdx
  AltEscHotkeyHandler *v8; // rbx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  AltEscHotkeyHandler *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v4 = (AltEscHotkeyHandler *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = AltEscHotkeyHandler::AltEscHotkeyHandler(v4);
    v7 = *a2;
    v8 = v6;
    v12 = v6;
    v5 = AltEscHotkeyHandler::RuntimeClassInitialize(v6, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
      {
        v9 = *((_QWORD *)v8 + 4);
        while ( v9 >= 0 )
        {
          if ( (_DWORD)v9 != 0x7FFFFFFF )
          {
            v10 = v9;
            v9 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 4, v9 + 1, v9);
            if ( v10 != v9 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v9 + 16));
      }
LABEL_11:
      *a1 = v8;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<AltEscHotkeyHandler>::InternalRelease(&v12);
  return (unsigned int)v5;
}
