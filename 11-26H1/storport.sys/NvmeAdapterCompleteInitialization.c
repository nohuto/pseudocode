/*
 * XREFs of NvmeAdapterCompleteInitialization
 * Callers:
 *     NvmeAdapterStartDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0qjzhqzusiddq_EtwWriteTransfer
 *     memset_0
 *     RaidDmaGetAdapterInfo
 *     RaidGetD3ColdInterface
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 *     RaidQueryPciDeviceType
 *     StorCreateSymbolicLink
 */

__int64 __fastcall NvmeAdapterCompleteInitialization(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // rcx
  int SymbolicLink; // edi
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rcx
  const char *v9; // r8
  int v10; // r11d
  __int64 v11; // rdx
  __int16 v12; // r9
  __int64 v13; // rax
  int v14; // ecx
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rdx
  bool v17; // cf
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  char v22; // [rsp+88h] [rbp-80h] BYREF
  int v23; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v24; // [rsp+90h] [rbp-78h] BYREF
  int v25; // [rsp+94h] [rbp-74h] BYREF
  int v26; // [rsp+98h] [rbp-70h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-68h] BYREF
  _DWORD v28[4]; // [rsp+A8h] [rbp-60h] BYREF
  char v29; // [rsp+B8h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+108h] [rbp+0h] BYREF
  __int64 *v31; // [rsp+128h] [rbp+20h]
  __int64 v32; // [rsp+130h] [rbp+28h]
  __int64 v33; // [rsp+138h] [rbp+30h]
  __int64 v34; // [rsp+140h] [rbp+38h]
  int *v35; // [rsp+148h] [rbp+40h]
  __int64 v36; // [rsp+150h] [rbp+48h]
  int *v37; // [rsp+158h] [rbp+50h]
  __int64 v38; // [rsp+160h] [rbp+58h]
  char v39[16]; // [rsp+168h] [rbp+60h] BYREF
  char *v40; // [rsp+178h] [rbp+70h]
  __int64 v41; // [rsp+180h] [rbp+78h]
  char v42[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v43; // [rsp+198h] [rbp+90h]
  __int64 v44; // [rsp+1A0h] [rbp+98h]
  int *v45; // [rsp+1A8h] [rbp+A0h]
  __int64 v46; // [rsp+1B0h] [rbp+A8h]

  memset_0(v28, 0, 0x58uLL);
  if ( (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0 && !RaidIsDmaInitialized((_QWORD *)(a1 + 1160)) )
  {
    SymbolicLink = RaidInitializeDma(v2, *(_DEVICE_OBJECT **)(a1 + 32), a1 + 176, v3, 1);
    if ( SymbolicLink < 0 )
    {
      goto LABEL_15;
    }
    v28[0] = 1;
    if ( (int)RaidDmaGetAdapterInfo((int *)(a1 + 1160), (__int64)v28) >= 0 && (v29 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 992) |= 8u;
    }
  }
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_DWORD *)(a1 + 224);
  if ( v7 > *(_DWORD *)(v6 + 152) )
  {
    *(_DWORD *)(v6 + 152) = v7;
  }
  SymbolicLink = StorCreateSymbolicLink((PUNICODE_STRING)(a1 + 40), 1, (unsigned int *)(a1 + 56), (int *)a1);
  if ( SymbolicLink >= 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 400) + 4LL) == 5 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 592) + 4LL) = -1;
      if ( RaidQueryPciDeviceType(*(_DEVICE_OBJECT **)(a1 + 32), (int *)(*(_QWORD *)(a1 + 592) + 4LL)) < 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 592) + 4LL) = -2;
      }
      RaidGetD3ColdInterface(*(PDEVICE_OBJECT *)(a1 + 8), (_QWORD *)(*(_QWORD *)(a1 + 160) + 32LL));
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1028) = 14;
  }
LABEL_15:
  if ( (byte_1401784B7 & 8) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 1152);
    if ( v8 )
    {
      v9 = (const char *)&dword_14015881C;
      v10 = *(_DWORD *)(v8 + 744);
      if ( *(_QWORD *)(v8 + 752) )
      {
        v9 = *(const char **)(v8 + 752);
      }
    }
    else
    {
      v9 = byte_1401570AC;
      LOBYTE(v10) = 0;
    }
    if ( v8 )
    {
      v12 = *(_WORD *)(v8 + 4);
    }
    else
    {
      LOBYTE(v12) = 0;
    }
    v11 = (*(_QWORD *)(a1 + 144) & 1) != 0 ? 20 : 17;
    McTemplateK0qjzhqzusiddq_EtwWriteTransfer(
      a1 + 1048,
      v11,
      (__int64)v9,
      *(_DWORD *)(a1 + 56),
      a1 + 1048,
      *(const wchar_t **)(a1 + 1032),
      v12,
      v11,
      *(const wchar_t **)(a1 + 1040),
      v10,
      v9,
      *(_QWORD *)(a1 + 144),
      *(_DWORD *)(a1 + 992),
      SymbolicLink,
      *(_DWORD *)(a1 + 1028));
  }
  if ( (unsigned int)dword_140177178 > 5 && tlgKeywordOn(v4, 0x400000000000LL) )
  {
    v27 = 0x1000000LL;
    v31 = &v27;
    v33 = a1 + 1048;
    v23 = *(_DWORD *)(a1 + 56);
    v35 = &v23;
    v13 = *(_QWORD *)(a1 + 1152);
    v32 = 8LL;
    v34 = 16LL;
    v36 = 4LL;
    if ( v13 )
    {
      v14 = *(unsigned __int16 *)(v13 + 4);
    }
    else
    {
      v14 = 0;
    }
    v15 = *(const wchar_t **)(a1 + 1032);
    v24 = v14;
    v37 = &v24;
    v38 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v39, v15);
    v16 = *(const wchar_t **)(a1 + 1040);
    v17 = (*(_BYTE *)(a1 + 144) & 1) != 0;
    v41 = 1LL;
    v22 = v17 ? 20 : 17;
    v40 = &v22;
    tlgCreate1Sz_wchar_t((__int64)v42, v16);
    v18 = *(unsigned int *)(a1 + 380);
    v43 = &v25;
    v25 = v18;
    v45 = &v26;
    v44 = 4LL;
    v26 = SymbolicLink;
    v46 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v18, (unsigned __int8 *)dword_14016954F, v19, v20, 0xBu, &v30);
  }
  return (unsigned int)SymbolicLink;
}
