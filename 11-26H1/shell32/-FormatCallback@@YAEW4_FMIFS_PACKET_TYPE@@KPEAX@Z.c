/*
 * XREFs of ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802D4AA0
 * Callers:
 *     <none>
 * Callees:
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x1802D34E4 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 *     ?HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z @ 0x1802D52CC (-HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z.c)
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x1802D539C (-HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z.c)
 *     ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x1802D6AB4 (-ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z.c)
 */

bool __fastcall FormatCallback(unsigned int a1, __int64 a2, _BYTE *a3)
{
  LPVOID Value; // rax
  LPVOID v6; // rbx
  const unsigned __int16 *v7; // rdx
  CFormatEngine *v8; // rcx
  int v9; // esi
  WPARAM v10; // r9
  _DWORD v12[14]; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+88h] [rbp+20h] BYREF

  Value = TlsGetValue(dword_180727AD8);
  v13 = 0;
  v12[0] = 0;
  v6 = Value;
  v9 = CFormatEngine::HandleFormatCallbackErrorPackets(Value, a1, &v13, v12);
  if ( v9 )
  {
    if ( v13 )
      CFormatEngine::ShowFormatErrorMessage(v8, a1, v12[0], 0LL);
    return v9 == 0;
  }
  switch ( a1 )
  {
    case 0u:
      v10 = *(unsigned int *)a3;
      goto LABEL_14;
    case 0xBu:
      *((_DWORD *)v6 + 29) = 0;
      *((_DWORD *)v6 + 31) = (unsigned __int8)*a3;
      if ( !*a3 )
      {
        v9 = 1;
        return v9 == 0;
      }
      if ( !*((_DWORD *)v6 + 32) )
      {
        SendDlgItemMessageW(*((HWND *)v6 + 13), 28678, 0x402u, 0x64uLL, 0LL);
        MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, *((HWND *)v6 + 13), (LPCWSTR)0x7013, 0LL, 0x40u);
      }
      v10 = 0LL;
LABEL_14:
      SendDlgItemMessageW(*((HWND *)v6 + 13), 28678, 0x402u, v10, 0LL);
      return v9 == 0;
    case 0x1Eu:
      v9 = CFormatEngine::HandleFormatCallbackLongTimeFormatPacket(v8, v7) == 0;
      break;
  }
  return v9 == 0;
}
