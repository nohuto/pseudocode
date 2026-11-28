/*
 * XREFs of USBPORT_GetIdString @ 0x18003441C
 * Callers:
 *     USBPORT_PdoPnP @ 0x180009338 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USB_MakeId @ 0x180035A90 (USB_MakeId.c)
 */

__int64 __fastcall USBPORT_GetIdString(__int64 a1, __int16 a2, __int16 a3, __int16 a4)
{
  ULONG_PTR v4; // rbx
  __int64 v8; // rsi
  __int64 v9; // rcx
  _DWORD *v10; // rdi
  const wchar_t *v11; // rdx
  __int64 Id; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  const wchar_t *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  const wchar_t *v21; // rdx
  int v23; // [rsp+20h] [rbp-48h]
  int v24; // [rsp+20h] [rbp-48h]
  int v25; // [rsp+20h] [rbp-48h]
  int v26; // [rsp+20h] [rbp-48h]
  int v27; // [rsp+20h] [rbp-48h]
  int v28; // [rsp+28h] [rbp-40h]
  int v29; // [rsp+28h] [rbp-40h]
  int v30; // [rsp+28h] [rbp-40h]
  int v31; // [rsp+28h] [rbp-40h]
  int v32; // [rsp+28h] [rbp-40h]
  int v33; // [rsp+30h] [rbp-38h]
  int v34; // [rsp+30h] [rbp-38h]
  int v35; // [rsp+30h] [rbp-38h]
  int v36; // [rsp+30h] [rbp-38h]
  int v37; // [rsp+30h] [rbp-38h]
  int v38; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v38 = 0;
  v8 = 0LL;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v10 = (_DWORD *)(v4 + 1320);
  if ( !*(_BYTE *)(v4 + 2096) )
  {
    v11 = L"USB\\ROOT_HUB20&VIDnnnn";
    if ( (*v10 & 0x10) == 0 )
      v11 = L"USB\\ROOT_HUB&VIDnnnn";
    Id = USB_MakeId(v9, v11, 0LL, &v38, 0, 4, a2);
    LOWORD(v34) = a3;
    LOWORD(v29) = 4;
    LOWORD(v24) = 0;
    v14 = USB_MakeId(v13, L"&PIDnnnn", Id, &v38, v24, v29, v34);
    LOWORD(v35) = a4;
    LOWORD(v30) = 4;
    LOWORD(v25) = 1;
    v16 = USB_MakeId(v15, L"&REVnnnn", v14, &v38, v25, v30, v35);
    LOWORD(v36) = a2;
    LOWORD(v31) = 4;
    v18 = L"USB\\ROOT_HUB20&VIDnnnn";
    LOWORD(v26) = 0;
    if ( (*v10 & 0x10) == 0 )
      v18 = L"USB\\ROOT_HUB&VIDnnnn";
    v19 = USB_MakeId(v17, v18, v16, &v38, v26, v31, v36);
    LOWORD(v37) = a3;
    LOWORD(v32) = 4;
    LOWORD(v27) = 1;
    v8 = USB_MakeId(v20, L"&PIDnnnn", v19, &v38, v27, v32, v37);
  }
  LOWORD(v33) = 0;
  LOWORD(v28) = 0;
  v21 = L"USB\\ROOT_HUB20";
  LOWORD(v23) = 2;
  if ( (*v10 & 0x10) == 0 )
    v21 = L"USB\\ROOT_HUB";
  return USB_MakeId(v9, v21, v8, &v38, v23, v28, v33);
}
