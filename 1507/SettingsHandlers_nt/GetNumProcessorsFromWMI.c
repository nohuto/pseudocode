/*
 * XREFs of GetNumProcessorsFromWMI @ 0x1801ED00C
 * Callers:
 *     ?OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18018C100 (-OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z @ 0x1801ECDE8 (-GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z.c)
 */

__int64 __fastcall GetNumProcessorsFromWMI(_DWORD *a1)
{
  int WMI_Win32_Processor; // esi
  int i; // ebp
  int v4; // eax
  char v6; // [rsp+60h] [rbp+8h] BYREF
  struct IEnumWbemClassObject *v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  WMI_Win32_Processor = -2147024809;
  if ( a1 )
  {
    *a1 = 0;
    WMI_Win32_Processor = GetWMI_Win32_Processor(&v7);
    if ( WMI_Win32_Processor >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v4 = ((__int64 (__fastcall *)(struct IEnumWbemClassObject *, __int64, __int64, __int64 *, char *))v7->lpVtbl->Next)(
               v7,
               0xFFFFFFFFLL,
               1LL,
               &v8,
               &v6);
        WMI_Win32_Processor = v4;
        if ( v4 )
          break;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      if ( v4 >= 0 )
      {
        *a1 = i;
        WMI_Win32_Processor = 0;
      }
      ((void (__fastcall *)(struct IEnumWbemClassObject *))v7->lpVtbl->Release)(v7);
    }
  }
  return (unsigned int)WMI_Win32_Processor;
}
