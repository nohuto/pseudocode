/*
 * XREFs of CarEtwWriteLiveDumpEvent
 * Callers:
 *     CarLiveDump
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0dszud_EtwWriteTransfer
 */

void __fastcall CarEtwWriteLiveDumpEvent(__int64 a1, __int64 a2, __int64 a3)
{
  char CurrentIrql; // di
  const CHAR *v5; // rdx
  int v6; // ecx
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+44h] [rbp-BCh] BYREF
  int v9; // [rsp+48h] [rbp-B8h] BYREF
  int v10; // [rsp+4Ch] [rbp-B4h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  int *v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  int *v15; // [rsp+90h] [rbp-70h]
  __int64 v16; // [rsp+98h] [rbp-68h]
  _BYTE v17[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v18; // [rsp+B0h] [rbp-50h]
  __int64 v19; // [rsp+B8h] [rbp-48h]
  _BYTE v20[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v21; // [rsp+D0h] [rbp-30h]
  __int64 v22; // [rsp+D8h] [rbp-28h]
  int *v23; // [rsp+E0h] [rbp-20h]
  __int64 v24; // [rsp+E8h] [rbp-18h]

  if ( a1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( (unsigned int)dword_140E08F10 > 5 && tlgKeywordOn((__int64)&dword_140E08F10, 0x800000000000LL) )
    {
      v5 = *(const CHAR **)(a1 + 1112);
      v7 = *(_DWORD *)a1;
      v13 = &v7;
      v8 = *(_DWORD *)(a1 + 1120);
      v15 = &v8;
      v14 = 4LL;
      v16 = 4LL;
      tlgCreate1Sz_char((__int64)v17, v5);
      v9 = *(_DWORD *)(a1 + 84);
      v18 = &v9;
      v19 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v20, (const WCHAR *)(a1 + 4));
      v6 = *(_DWORD *)(a1 + 68);
      v21 = &v10;
      v11 = *(_DWORD *)(a1 + 1124);
      v10 = v6;
      v23 = &v11;
      v22 = 4LL;
      v24 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E08F10,
        (unsigned __int8 *)&dword_140055A64,
        0LL,
        0LL,
        9u,
        v12);
    }
    if ( (Microsoft_Windows_Kernel_XDVEnableBits & 4) != 0 )
    {
      McTemplateK0dszud_EtwWriteTransfer(
        a1,
        a2,
        a3,
        *(_DWORD *)(a1 + 1120),
        "This event is sent whenever CAR attempts                                      to write a live kernel dump.",
        L"CAR_LIVE_DUMP_EVENT",
        CurrentIrql,
        *(_DWORD *)(a1 + 1124));
    }
  }
}
