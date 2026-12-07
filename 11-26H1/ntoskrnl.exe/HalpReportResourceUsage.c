/*
 * XREFs of HalpReportResourceUsage
 * Callers:
 *     HalReportResourceUsage
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpClaimDebugResource
 *     HalpGetResourceSortValue
 *     HalTranslateBusAddress
 *     IoReportHalResourceUsage
 *     memset_0
 *     RtlCmEncodeMemIoResource
 */

void __fastcall HalpReportResourceUsage(UNICODE_STRING *a1)
{
  __int64 v1; // r11
  unsigned int *v2; // rsi
  char *v3; // rax
  __int64 v4; // rcx
  char *v5; // r15
  _DWORD *v6; // r12
  char *v7; // r13
  unsigned __int8 v8; // r9
  ULONG_PTR v9; // rdi
  unsigned int v10; // r8d
  char v11; // dl
  unsigned int v12; // ecx
  __int64 v13; // r14
  bool v14; // zf
  __int16 v15; // r14
  __int16 LowPart_high; // r10
  unsigned __int64 v17; // rdx
  LONG HighPart; // r11d
  __int64 v19; // rcx
  __int16 v20; // ax
  __int64 v21; // r9
  ULONG_PTR v22; // r14
  ULONGLONG v23; // r8
  int v24; // ecx
  ULONGLONG v25; // r9
  NTSTATUS v26; // eax
  USHORT Flags; // ax
  _DWORD *v28; // rax
  char *v29; // r9
  int v30; // eax
  KAFFINITY v31; // r12
  unsigned int v32; // r13d
  _DWORD *v33; // r8
  __int64 v34; // rdi
  unsigned int v35; // r14d
  char *v36; // r13
  int v37; // r12d
  __int64 v38; // r15
  unsigned int v39; // r14d
  char *v40; // rsi
  unsigned int v41; // r10d
  unsigned int v42; // r11d
  bool v43; // cc
  int v44; // ecx
  __int128 v45; // xmm1
  __int16 v46; // ax
  __int16 v47; // dx
  __int16 v48; // r8
  __int16 v49; // r9
  int v50; // r10d
  __int64 v51; // r11
  PVOID v52; // rbx
  unsigned __int8 v53; // [rsp+30h] [rbp-D0h]
  unsigned int v54; // [rsp+34h] [rbp-CCh]
  unsigned int v55; // [rsp+34h] [rbp-CCh]
  char v56; // [rsp+38h] [rbp-C8h]
  unsigned int v57; // [rsp+40h] [rbp-C0h]
  unsigned int v58; // [rsp+40h] [rbp-C0h]
  __int16 LowPart; // [rsp+48h] [rbp-B8h]
  unsigned int v60; // [rsp+48h] [rbp-B8h]
  ULONG AddressSpace; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v62; // [rsp+50h] [rbp-B0h] BYREF
  _CM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v64; // [rsp+70h] [rbp-90h] BYREF
  __int64 v65; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v66; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER TranslatedAddress; // [rsp+88h] [rbp-78h] BYREF
  __int64 v68; // [rsp+90h] [rbp-70h] BYREF
  KAFFINITY Affinity; // [rsp+98h] [rbp-68h]
  _DWORD *v70; // [rsp+A0h] [rbp-60h]
  char *v71; // [rsp+A8h] [rbp-58h]
  PVOID P; // [rsp+B0h] [rbp-50h]
  unsigned int *Pool2; // [rsp+B8h] [rbp-48h]
  UNICODE_STRING *v74; // [rsp+C0h] [rbp-40h]
  __int16 v75; // [rsp+C8h] [rbp-38h]
  struct _KAFFINITY_EX v76; // [rsp+E0h] [rbp-20h] BYREF

  v74 = a1;
  memset_0(&v76, 0, sizeof(v76));
  v1 = KdComPortInUse;
  v62 = 0;
  v65 = 0LL;
  v64 = 0;
  v68 = 0LL;
  TranslatedAddress.QuadPart = 0LL;
  AddressSpace = 0;
  memset(&Descriptor, 0, sizeof(Descriptor));
  if ( KdComPortInUse )
  {
    HalpClaimDebugResource((ULONG_PTR)&HalpKdComIoSpace, KdComPortInUse);
  }
  if ( KdHvComPortInUse && KdHvComPortInUse != v1 )
  {
    HalpClaimDebugResource((ULONG_PTR)&HalpHvComIoSpace, KdHvComPortInUse);
  }
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'mlaH');
  v2 = Pool2;
  v3 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'mlaH');
  P = v3;
  if ( !Pool2 || !v3 )
  {
    KeBugCheckEx(0xACu, 0x4000uLL, 1uLL, (ULONG_PTR)"minkernel\\hals\\lib\\misc\\usage.c", 0x196uLL);
  }
  Pool2[1] = -1;
  v4 = 0LL;
  v66 = v2 + 1;
  v5 = v3 + 4;
  v6 = v2 + 1;
  v7 = v3 + 4;
  do
  {
    if ( (HalpIDTUsageFlags[v4] & 1) == 0 )
    {
      HalpIDTUsageFlags[v4] = 17;
      *(int *)((char *)&dword_140FFDC11 + 5 * v4) = v4;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < 0x30 );
  v70 = 0LL;
  v8 = 0;
  v71 = 0LL;
LABEL_13:
  v53 = v8;
  if ( v8 < 2u )
  {
    v9 = HalpAddressUsageList;
    v10 = 0;
    v11 = v8 != 0 ? 16 : 32;
    v12 = 0;
    v56 = v11;
    v54 = 0;
LABEL_15:
    v57 = v10;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( v10 <= 0xFF )
        {
          v13 = v10;
          if ( ((unsigned __int8)v11 & (unsigned __int8)HalpIDTUsageFlags[v10]) == 0 )
          {
            ++v10;
            goto LABEL_15;
          }
          *(_QWORD *)&v76.Count = 2097153LL;
          memset_0(&v76.8, 0, sizeof(v76.8));
          RtlpCopyAffinityEx(&v76, v76.Size, &KeActiveProcessors);
          v14 = (HalpIDTUsageFlags[v13] & 2) == 0;
          *(_WORD *)&Descriptor.Type = 514;
          if ( v14 )
          {
            v15 = 0;
            Descriptor.Flags = 0;
          }
          else
          {
            v15 = 1;
            Descriptor.Flags = 1;
          }
          LowPart_high = 0;
          v17 = v76.Bitmap[0];
          HighPart = v57;
          Descriptor.u.Interrupt.Affinity = v76.Bitmap[0];
          v75 = 514;
          v19 = 5LL * v57;
          Descriptor.u.Generic.Start.HighPart = *(int *)((char *)&dword_140FFDC11 + v19);
          Descriptor.u.Generic.Start.LowPart = LOWORD(Descriptor.u.MessageInterrupt.Translated.Vector);
          v10 = v57 + 1;
          v20 = (unsigned __int8)HalpIDTUsage[v19];
          v12 = v54;
          LowPart = v20;
          ++v57;
LABEL_43:
          if ( *v66 )
          {
            ++*v2;
            v28 = v6 + 2;
            v66 = v6;
            v70 = v6 + 2;
            ++*(_DWORD *)P;
            v29 = v7 + 8;
            *v6 = 0;
            v6 += 4;
            *(_DWORD *)v7 = 0;
            v7 += 16;
            v71 = v29;
          }
          else
          {
            v28 = v70;
            v29 = v71;
          }
          ++v28[1];
          ++*((_DWORD *)v29 + 1);
          v30 = *((_DWORD *)&Descriptor.u.Memory48 + 3);
          *(_OWORD *)v6 = *(_OWORD *)&Descriptor.Type;
          v6[4] = v30;
          v6 += 5;
          *(_WORD *)v7 = v75;
          *((_WORD *)v7 + 3) = LowPart_high;
          *((_DWORD *)v7 + 2) = HighPart;
          *(_QWORD *)(v7 + 12) = v17;
          v11 = v56;
          *((_WORD *)v7 + 2) = LowPart;
          *((_WORD *)v7 + 1) = v15;
          v7 += 20;
        }
        if ( !v9 )
        {
          v8 = v53 + 1;
          goto LABEL_13;
        }
        if ( ((unsigned __int8)v11 & *(_BYTE *)(v9 + 12)) != 0 )
        {
          break;
        }
        v9 = *(_QWORD *)v9;
        v12 = 0;
        v54 = 0;
      }
      v21 = 2LL * v12;
      v22 = v12;
      v23 = *(_QWORD *)(v9 + 16LL * v12 + 21);
      if ( v23 )
      {
        v24 = *(_DWORD *)(v9 + 8);
        if ( ((v24 - 1) & 0xFFFFFFF9) == 0 && v24 != 5 )
        {
          break;
        }
      }
      v9 = *(_QWORD *)v9;
      v12 = 0;
      v10 = v57;
      v54 = 0;
    }
    v25 = *(_QWORD *)(v9 + 8 * v21 + 13);
    Descriptor.Flags = 0;
    v26 = RtlCmEncodeMemIoResource(&Descriptor, v24, v23, v25);
    if ( v26 < 0 )
    {
      KeBugCheckEx(0x5Cu, 0x10FuLL, v26, v9, v22);
    }
    Descriptor.ShareDisposition = 2;
    if ( Descriptor.Type == 1 )
    {
      AddressSpace = 1;
      Flags = 17;
    }
    else
    {
      if ( Descriptor.Type != 3 && Descriptor.Type != 7 || (AddressSpace = 0, (*(_BYTE *)(v9 + 12) & 4) == 0) )
      {
        Flags = Descriptor.Flags;
        goto LABEL_39;
      }
      Flags = Descriptor.Flags | 1;
    }
    Descriptor.Flags = Flags;
LABEL_39:
    v15 = Flags;
    LOBYTE(v75) = Descriptor.Type;
    HIBYTE(v75) = 2;
    Affinity = Descriptor.u.Interrupt.Affinity;
    HalTranslateBusAddress(Internal, 0, Descriptor.u.Generic.Start, &AddressSpace, &TranslatedAddress);
    LowPart_high = HIWORD(TranslatedAddress.u.LowPart);
    HighPart = TranslatedAddress.HighPart;
    LowPart = TranslatedAddress.LowPart;
    if ( Descriptor.Type == 1 && !AddressSpace )
    {
      v15 = 0;
    }
    v10 = v57;
    v12 = v54 + 1;
    v17 = Affinity;
    ++v54;
    goto LABEL_43;
  }
  v31 = (unsigned int)((_DWORD)v6 - (_DWORD)v2);
  v32 = 0;
  Affinity = v31;
  v60 = 0;
  if ( *v2 )
  {
    v33 = v2 + 1;
    while ( 1 )
    {
      v34 = (__int64)(v33 + 4);
      v35 = 0;
      LODWORD(v66) = v33[3];
      v5 += 16;
      v55 = 0;
      if ( !(_DWORD)v66 )
      {
        goto LABEL_64;
      }
      v36 = v5;
      do
      {
        HalpGetResourceSortValue(v34, &v62, &v65);
        v37 = HIDWORD(v65);
        v58 = v35;
        v38 = v34;
        v39 = v62;
        v40 = v36;
        do
        {
          HalpGetResourceSortValue(v38, &v64, &v68);
          if ( v64 >= v39 )
          {
            if ( v64 != v39 )
            {
              goto LABEL_61;
            }
            v43 = SHIDWORD(v68) < v37;
            if ( HIDWORD(v68) != v37 )
            {
              goto LABEL_59;
            }
            if ( (unsigned int)v68 >= (unsigned int)v65 )
            {
              v43 = SHIDWORD(v68) < v37;
LABEL_59:
              if ( !v43 )
              {
                goto LABEL_61;
              }
            }
          }
          v44 = *(_DWORD *)(v34 + 16);
          v45 = *(_OWORD *)v34;
          *(_OWORD *)v34 = *(_OWORD *)v38;
          *(_DWORD *)(v34 + 16) = *(_DWORD *)(v38 + 16);
          *(_OWORD *)v38 = v45;
          *(_DWORD *)(v38 + 16) = v44;
          v46 = *(_WORD *)v36;
          v47 = *((_WORD *)v36 + 1);
          v48 = *((_WORD *)v36 + 2);
          v49 = *((_WORD *)v36 + 3);
          v50 = *((_DWORD *)v36 + 2);
          v51 = *(_QWORD *)(v36 + 12);
          *(_OWORD *)v36 = *(_OWORD *)v40;
          *((_DWORD *)v36 + 4) = *((_DWORD *)v40 + 4);
          *((_WORD *)v40 + 1) = v47;
          *((_WORD *)v40 + 2) = v48;
          *(_WORD *)v40 = v46;
          *((_WORD *)v40 + 3) = v49;
          *((_DWORD *)v40 + 2) = v50;
          *(_QWORD *)(v40 + 12) = v51;
          HalpGetResourceSortValue(v34, &v62, &v65);
          v41 = (unsigned int)v66;
          v42 = v58;
          v37 = HIDWORD(v65);
          v39 = v62;
LABEL_61:
          v38 += 20LL;
          v40 += 20;
          v58 = v42 + 1;
        }
        while ( v42 + 1 < v41 );
        v34 += 20LL;
        v35 = v55 + 1;
        v36 += 20;
        v55 = v35;
      }
      while ( v35 < v41 );
      v2 = Pool2;
      v5 = v36;
      v32 = v60;
LABEL_64:
      ++v32;
      v33 = (_DWORD *)v34;
      v60 = v32;
      if ( v32 >= *v2 )
      {
        LODWORD(v31) = Affinity;
        break;
      }
    }
  }
  v52 = P;
  IoReportHalResourceUsage(v74, v2, P, v31);
  ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(v52, 0);
}
