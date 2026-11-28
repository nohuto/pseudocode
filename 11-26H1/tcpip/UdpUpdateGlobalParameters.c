/*
 * XREFs of UdpUpdateGlobalParameters @ 0x14016B5E4
 * Callers:
 *     UdpInitializeConfig @ 0x14016B388 (UdpInitializeConfig.c)
 *     UdpSetAllGlobalParameters @ 0x14016B480 (UdpSetAllGlobalParameters.c)
 * Callees:
 *     UdpUpdateUsoDisabledMask @ 0x140156C48 (UdpUpdateUsoDisabledMask.c)
 *     McTemplateK0quu_EtwWriteTransfer @ 0x14016AE18 (McTemplateK0quu_EtwWriteTransfer.c)
 *     UdpOffloadSetUro @ 0x14016B978 (UdpOffloadSetUro.c)
 */

void __fastcall UdpUpdateGlobalParameters(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v3; // rbx
  _BYTE *v4; // rdi
  bool v5; // al
  bool v6; // zf
  __int64 v7; // rcx
  __int16 v8; // ax

  v3 = a1;
  v4 = a2;
  LOBYTE(a1) = *a2;
  if ( *a2 != 0xFF )
  {
    v5 = (_BYTE)a1 != 0;
    v6 = (_BYTE)a1 == 0;
    v7 = *(unsigned __int16 *)(v3 + 24);
    LOBYTE(a2) = v6;
    *(_BYTE *)(v3 + 136) = v5;
    UdpOffloadSetUro(v7, a2);
  }
  LOBYTE(a2) = v4[1];
  if ( (_BYTE)a2 != 0xFF )
  {
    a1 = 2LL;
    *(_BYTE *)(v3 + 137) = (_BYTE)a2 != 0;
    v8 = *(_WORD *)(v3 + 24);
    if ( v8 != 2 )
    {
      if ( v8 != 23 )
        goto LABEL_8;
      LODWORD(a1) = 3;
    }
    UdpUpdateUsoDisabledMask(a1, (_BYTE)a2 != 0);
  }
LABEL_8:
  if ( (byte_140236824 & 1) != 0 )
    McTemplateK0quu_EtwWriteTransfer(
      a1,
      (__int64)a2,
      a3,
      *(unsigned __int16 *)(v3 + 24),
      *(_BYTE *)(v3 + 136),
      *(_BYTE *)(v3 + 137));
}
