/*
 * XREFs of USBPORT_GetHcFlavor_FromACPI @ 0x18002AFA0
 * Callers:
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x180034694 (USBPORT_GetRegistryKeyValueForPdo.c)
 */

__int64 __fastcall USBPORT_GetHcFlavor_FromACPI(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  const char *v6; // rdi
  size_t v7; // rbx
  int v8; // eax
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v6 = (const char *)(a2 + *(unsigned __int16 *)(a2 + 8));
  v7 = *(unsigned __int16 *)(a2 + 10);
  switch ( (_DWORD)v7 )
  {
    case 0xB:
      if ( strncmp("NVD_USBEHCI", v6, 0xBuLL) )
        goto LABEL_11;
      goto LABEL_6;
    case 8:
      if ( !strncmp("NVDA0003", v6, v7) )
      {
LABEL_6:
        v10 = 4000;
        break;
      }
      if ( strncmp("NVDA0103", v6, v7) )
      {
LABEL_11:
        v10 = 1000;
        break;
      }
      v10 = 4001;
      break;
    case 7:
      v8 = strncmp("PNP0FFC", v6, v7);
      v10 = 5001;
      if ( v8 )
        goto LABEL_11;
      break;
    default:
      goto LABEL_11;
  }
  LOBYTE(v5) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v4, *(_QWORD *)(v2 + 1024), v5, L"HcFlavor", 18, &v10, 4);
  return v10;
}
