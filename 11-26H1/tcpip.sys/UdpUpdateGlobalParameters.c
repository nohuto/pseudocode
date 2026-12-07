/*
 * XREFs of UdpUpdateGlobalParameters
 * Callers:
 *     UdpInitializeConfig
 *     UdpSetAllGlobalParameters
 * Callees:
 *     McTemplateK0quu_EtwWriteTransfer
 *     UdpOffloadSetUro
 *     UdpUpdateUsoDisabledMask
 */

void __fastcall UdpUpdateGlobalParameters(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v3; // rbx
  _BYTE *v4; // rdi
  bool v5; // al
  char v6; // zf
  __int16 v7; // cx
  __int16 v8; // ax

  v3 = a1;
  v4 = a2;
  LOBYTE(a1) = *a2;
  if ( *a2 != 0xFF )
  {
    v5 = (_BYTE)a1 != 0;
    v6 = (_BYTE)a1 == 0;
    v7 = *(_WORD *)(v3 + 24);
    *(_BYTE *)(v3 + 136) = v5;
    UdpOffloadSetUro(v7, v6);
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
      {
        goto LABEL_8;
      }
      LODWORD(a1) = 3;
    }
    UdpUpdateUsoDisabledMask(a1, (_BYTE)a2 != 0);
  }
LABEL_8:
  if ( (unk_140236824 & 1) != 0 )
  {
    McTemplateK0quu_EtwWriteTransfer(
      a1,
      (__int64)a2,
      a3,
      *(unsigned __int16 *)(v3 + 24),
      *(_BYTE *)(v3 + 136),
      *(_BYTE *)(v3 + 137));
  }
}
