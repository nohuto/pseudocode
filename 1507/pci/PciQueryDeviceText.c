/*
 * XREFs of PciQueryDeviceText @ 0x1C0032E60
 * Callers:
 *     PciDevice_QueryDeviceText @ 0x1C0032E30 (PciDevice_QueryDeviceText.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0002890 (RtlStringCbPrintfW.c)
 *     RtlStringCchPrintfW @ 0x1C0003F80 (RtlStringCchPrintfW.c)
 */

__int64 __fastcall PciQueryDeviceText(__int64 a1, int a2, __int64 a3, _MESSAGE_RESOURCE_ENTRY **a4)
{
  ULONG v6; // esi
  SIZE_T v7; // rbx
  _MESSAGE_RESOURCE_ENTRY *PoolWithTag; // rdi
  SIZE_T v9; // r11
  NTSTATUS v10; // ebp
  unsigned __int64 v11; // r9
  PMESSAGE_RESOURCE_ENTRY v12; // rcx
  unsigned __int64 v13; // r9
  SIZE_T v14; // rax
  char *v15; // r10
  _MESSAGE_RESOURCE_ENTRY *v16; // rdx
  __int64 v17; // r8
  WORD v18; // cx
  bool v19; // di
  unsigned int v20; // r15d
  wchar_t *v21; // rsi
  NTSTATUS v22; // eax
  unsigned __int32 v23; // ebx
  __int64 v24; // rax
  SIZE_T v26; // rdi
  _MESSAGE_RESOURCE_ENTRY *v27; // r14
  NTSTATUS v28; // ebp
  SIZE_T v29; // r11
  unsigned __int64 v30; // r9
  PMESSAGE_RESOURCE_ENTRY v31; // rbx
  unsigned __int64 v32; // r9
  SIZE_T v33; // rcx
  char *v34; // r10
  _MESSAGE_RESOURCE_ENTRY *v35; // rdx
  __int64 v36; // r8
  WORD v37; // ax
  SIZE_T v38; // rdi
  SIZE_T v39; // rcx
  _WORD *p_Length; // rax
  SIZE_T v41; // r8
  char *v42; // rcx
  SIZE_T v43; // rdx
  __int64 v44; // r8
  signed __int64 v45; // r9
  __int16 v46; // ax
  unsigned int v48; // edx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-58h]
  PMESSAGE_RESOURCE_ENTRY v50; // [rsp+40h] [rbp-38h] BYREF

  if ( !a2 )
  {
    v6 = *(unsigned __int8 *)(a1 + 38) | (*(unsigned __int8 *)(a1 + 37) << 8);
    if ( RtlFindMessage(*(PVOID *)(WPP_MAIN_CB.Dpc.ProcessorHistory + 24), 0xBu, 0, v6, &v50) < 0 )
      v6 = 65538;
    v7 = PciRegistryPath.Length + 24LL;
    PoolWithTag = (_MESSAGE_RESOURCE_ENTRY *)ExAllocatePoolWithTag(PagedPool, v7, 0x42696350u);
    if ( !PoolWithTag )
      return (unsigned int)-1073741670;
    v9 = v7 >> 1;
    v10 = 0;
    if ( (v7 >> 1) - 1 > 0x7FFFFFFE )
      v10 = -1073741811;
    if ( v10 < 0 )
      goto LABEL_101;
    v11 = (unsigned __int64)PciRegistryPath.Length >> 1;
    v12 = PoolWithTag;
    v10 = 0;
    if ( v11 >= 0x7FFFFFFF )
      v10 = -1073741811;
    if ( v10 < 0 )
    {
      if ( v9 )
        PoolWithTag->Length = 0;
    }
    else
    {
      if ( v9 )
      {
        v13 = v11 - v9;
        v14 = v7 >> 1;
        v15 = (char *)((char *)PciRegistryPath.Buffer - (char *)PoolWithTag);
        v16 = PoolWithTag;
        v10 = 0;
        v17 = 0LL;
        while ( v13 + v14 )
        {
          v18 = *(WORD *)((char *)&v16->Length + (_QWORD)v15);
          if ( !v18 )
            break;
          v16->Length = v18;
          ++v17;
          v16 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v16 + 2);
          if ( !--v14 )
            goto LABEL_96;
        }
        if ( v14 )
          goto LABEL_62;
LABEL_96:
        v16 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v16 - 2);
        v10 = -2147483643;
        --v17;
LABEL_62:
        v9 -= v17;
        v16->Length = 0;
        v12 = (_MESSAGE_RESOURCE_ENTRY *)((char *)PoolWithTag + 2 * v17);
        if ( v10 >= 0 )
          goto LABEL_63;
LABEL_100:
        if ( v10 != -2147483643 )
        {
LABEL_101:
          v12 = v50;
          goto LABEL_64;
        }
LABEL_63:
        v7 = (v7 & 1) + 2 * v9;
LABEL_64:
        if ( v10 < 0 || (v10 = RtlStringCbPrintfW(&v12->Length, v7, L",%d", v6), v10 < 0) )
        {
          ExFreePoolWithTag(PoolWithTag, 0x42696350u);
        }
        else
        {
          *a4 = PoolWithTag;
          return 0;
        }
        return (unsigned int)v10;
      }
      if ( v11 && *PciRegistryPath.Buffer )
      {
        v10 = -2147483643;
        goto LABEL_63;
      }
    }
    if ( v10 >= 0 )
      goto LABEL_63;
    goto LABEL_100;
  }
  if ( a2 != 1 )
    return 3221225659LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  v19 = *(_QWORD *)PciSegmentList || *((_WORD *)PciSegmentList + 4);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  if ( v19 )
  {
    v20 = 65537;
    v21 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
    if ( v21 )
    {
      v48 = *(_DWORD *)(a1 + 24);
      LODWORD(MessageResourceEntry) = (unsigned __int8)v48;
      v22 = RtlStringCchPrintfW(
              v21,
              0x10uLL,
              L",%u,%u,%u,%u",
              (unsigned __int16)(v48 >> 8),
              MessageResourceEntry,
              *(_DWORD *)(a1 + 28) & 0x1F,
              (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
      goto LABEL_24;
    }
    return 3221225626LL;
  }
  v20 = 0x10000;
  v21 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x14uLL, 0x42696350u);
  if ( !v21 )
    return 3221225626LL;
  LODWORD(MessageResourceEntry) = *(_DWORD *)(a1 + 28) & 0x1F;
  v22 = RtlStringCchPrintfW(
          v21,
          0xAuLL,
          L",%u,%u,%u",
          (unsigned __int8)*(_DWORD *)(a1 + 24),
          MessageResourceEntry,
          (*(_DWORD *)(a1 + 28) >> 5) & 7);
LABEL_24:
  v23 = v22;
  if ( v22 >= 0 )
  {
    v24 = -1LL;
    while ( v21[++v24] != 0 )
      ;
    v26 = PciRegistryPath.Length + 24LL + 2 * v24;
    v27 = (_MESSAGE_RESOURCE_ENTRY *)ExAllocatePoolWithTag(PagedPool, v26, 0x42696350u);
    if ( !v27 )
    {
      v28 = -1073741670;
      goto LABEL_71;
    }
    v28 = 0;
    v29 = v26 >> 1;
    if ( (v26 >> 1) - 1 > 0x7FFFFFFE )
      v28 = -1073741811;
    if ( v28 < 0 )
      goto LABEL_87;
    v30 = (unsigned __int64)PciRegistryPath.Length >> 1;
    v31 = v27;
    v28 = 0;
    if ( v30 >= 0x7FFFFFFF )
      v28 = -1073741811;
    if ( v28 < 0 )
    {
      if ( v29 )
        v27->Length = 0;
    }
    else
    {
      if ( v29 )
      {
        v32 = v30 - v29;
        v33 = v26 >> 1;
        v34 = (char *)((char *)PciRegistryPath.Buffer - (char *)v27);
        v35 = v27;
        v28 = 0;
        v36 = 0LL;
        while ( v33 + v32 )
        {
          v37 = *(_WORD *)&v34[(_QWORD)v35];
          if ( !v37 )
            break;
          v35->Length = v37;
          ++v36;
          v35 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v35 + 2);
          if ( !--v33 )
            goto LABEL_82;
        }
        if ( v33 )
          goto LABEL_41;
LABEL_82:
        v35 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v35 - 2);
        v28 = -2147483643;
        --v36;
LABEL_41:
        v29 -= v36;
        v35->Length = 0;
        v31 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v27 + 2 * v36);
        if ( v28 >= 0 )
          goto LABEL_42;
LABEL_86:
        if ( v28 != -2147483643 )
        {
LABEL_87:
          v31 = v50;
          goto LABEL_43;
        }
LABEL_42:
        v26 = (v26 & 1) + 2 * v29;
LABEL_43:
        if ( v28 < 0 )
          goto LABEL_91;
        v28 = RtlStringCbPrintfW(&v31->Length, v26, L",%d", v20);
        if ( v28 < 0 )
          goto LABEL_91;
        v38 = v26 >> 1;
        v28 = 0;
        if ( v38 - 1 > 0x7FFFFFFE )
          v28 = -1073741811;
        if ( v28 >= 0 )
        {
          v39 = v38;
          p_Length = &v31->Length;
          v28 = 0;
          if ( v38 )
          {
            while ( *p_Length )
            {
              ++p_Length;
              if ( !--v39 )
                goto LABEL_88;
            }
            if ( v39 )
            {
              v41 = v38 - v39;
LABEL_54:
              if ( v28 >= 0 )
              {
                v42 = (char *)(&v31->Length + v41);
                v28 = 0;
                v43 = v38 - v41;
                if ( v38 == v41 )
                  goto LABEL_90;
                v44 = 2147483646LL;
                v45 = (char *)v21 - v42;
                while ( v44 )
                {
                  v46 = *(_WORD *)&v42[v45];
                  if ( !v46 )
                    break;
                  *(_WORD *)v42 = v46;
                  --v44;
                  v42 += 2;
                  if ( !--v43 )
                    goto LABEL_90;
                }
                if ( !v43 )
                {
LABEL_90:
                  v42 -= 2;
                  v28 = -2147483643;
                }
                *(_WORD *)v42 = 0;
                if ( v28 >= 0 )
                {
                  *a4 = v27;
                  v28 = 0;
LABEL_71:
                  ExFreePoolWithTag(v21, 0x42696350u);
                  return (unsigned int)v28;
                }
              }
LABEL_91:
              ExFreePoolWithTag(v27, 0x42696350u);
              goto LABEL_71;
            }
          }
LABEL_88:
          v28 = -1073741811;
        }
        v41 = 0LL;
        goto LABEL_54;
      }
      if ( v30 && *PciRegistryPath.Buffer )
      {
        v28 = -2147483643;
        goto LABEL_42;
      }
    }
    if ( v28 >= 0 )
      goto LABEL_42;
    goto LABEL_86;
  }
  ExFreePoolWithTag(v21, 0x42696350u);
  return v23;
}
