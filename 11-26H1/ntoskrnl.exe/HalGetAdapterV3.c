/*
 * XREFs of HalGetAdapterV3
 * Callers:
 *     HalpGetAdapter
 * Callees:
 *     HalpAddAdapterToList
 *     HalpAddAdapterToSystemList
 *     HalpDmaAllocateChildAdapterV3
 *     HalpDmaControllerValidateRequestLineBinding
 *     HalpDmaFindAdapterByDeviceObject
 *     HalpDmaGetAdapterVersion
 *     HalpDmaIsAutomaticDomain
 *     HalpFindAdapterByRequestLine
 *     HalpFindDmaControllerByRequestLine
 *     HalpGetCacheCoherency
 *     IoAllocateMdl
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByPointer
 */

_QWORD *__fastcall HalGetAdapterV3(__int64 a1, struct _NAMED_PIPE_CREATE_PARAMETERS *a2, ULONG a3, int *a4)
{
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  __int64 DmaControllerByRequestLine; // rax
  int v8; // ecx
  __int64 v9; // r13
  PHYSICAL_ADDRESS v10; // rbx
  _QWORD *AdapterByRequestLine; // rdi
  char v12; // al
  int v13; // r14d
  unsigned int v14; // r14d
  unsigned int v15; // ecx
  _BOOL8 v16; // r13
  unsigned __int64 v17; // rax
  bool v18; // al
  char v19; // cl
  char v20; // r8
  unsigned int v21; // ecx
  ULONG v22; // edx
  unsigned int v23; // edx
  __int64 v24; // r13
  char v25; // r15
  __int64 *AdapterByDeviceObject; // rax
  unsigned int v27; // eax
  unsigned int v28; // ecx
  PHYSICAL_ADDRESS *v29; // rax
  bool v30; // zf
  char v32; // al
  int v33; // r14d
  char v34; // [rsp+80h] [rbp-19h] BYREF
  char v35; // [rsp+81h] [rbp-18h]
  char v36; // [rsp+82h] [rbp-17h]
  ULONG v37; // [rsp+84h] [rbp-15h] BYREF
  char v38; // [rsp+88h] [rbp-11h]
  char v39; // [rsp+89h] [rbp-10h]
  char v40; // [rsp+8Ah] [rbp-Fh]
  unsigned int v41; // [rsp+8Ch] [rbp-Dh]
  unsigned int v42; // [rsp+90h] [rbp-9h]
  __int64 v43; // [rsp+98h] [rbp-1h]
  PMDL Mdl; // [rsp+A0h] [rbp+7h]
  char v45; // [rsp+100h] [rbp+67h]
  struct _NAMED_PIPE_CREATE_PARAMETERS *v46; // [rsp+108h] [rbp+6Fh]
  ULONG v47; // [rsp+110h] [rbp+77h]

  v46 = a2;
  v34 = 0;
  if ( HalpDmaCvmConfiguration )
  {
    a3 = 0;
  }
  v37 = 0;
  v5 = 64;
  v47 = a3;
  if ( *(_DWORD *)a1 == 3 )
  {
    v6 = *(_DWORD *)(a1 + 40);
  }
  else
  {
    if ( *(_DWORD *)a1 >= 3u || !a3 || !*(_BYTE *)(a1 + 4) )
    {
      return 0LL;
    }
    if ( *(_BYTE *)(a1 + 11) )
    {
      v6 = 64;
    }
    else if ( *(_BYTE *)(a1 + 8) || (v6 = 24, *(_BYTE *)(a1 + 5)) )
    {
      v6 = 32;
    }
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v39 = *(_BYTE *)(a1 + 10);
  v40 = v39 & 4;
  v38 = 1;
  if ( (v39 & 4) != 0 )
  {
    if ( a3 != 3 )
    {
      return 0LL;
    }
    v38 = 0;
  }
  if ( *(_BYTE *)(a1 + 4) )
  {
    v36 = 0;
    v10.QuadPart = 0LL;
    v41 = 0;
    AdapterByRequestLine = 0LL;
    v9 = 0LL;
    v43 = 0LL;
  }
  else
  {
    v41 = *(_DWORD *)(a1 + 48);
    v36 = 1;
    DmaControllerByRequestLine = HalpFindDmaControllerByRequestLine(v41);
    v43 = DmaControllerByRequestLine;
    v9 = DmaControllerByRequestLine;
    if ( !DmaControllerByRequestLine )
    {
      return 0LL;
    }
    v10 = *(PHYSICAL_ADDRESS *)(a1 + 56);
    AdapterByRequestLine = HalpFindAdapterByRequestLine(DmaControllerByRequestLine, v8);
    if ( !AdapterByRequestLine && !HalpDmaControllerValidateRequestLineBinding(v9, a1) )
    {
      return 0LL;
    }
    a2 = v46;
  }
  v12 = *(_BYTE *)(a1 + 4);
  v13 = (*(_DWORD *)(a1 + 32) & 0x7FFFFFFF) + 4095;
  Mdl = 0LL;
  v14 = v13 & 0xFFFFF000;
  if ( v12 )
  {
    v45 = *(_BYTE *)(a1 + 5);
    v42 = 0;
  }
  else
  {
    v15 = *(_DWORD *)(v9 + 48);
    v6 = *(_DWORD *)(v9 + 76);
    v45 = 1;
    if ( v15 > 8 )
    {
      v15 = 8;
    }
    v42 = v15;
  }
  if ( v6 >= 0x20 || v12 )
  {
    v35 = 1;
    v16 = v6 >= 0x20;
  }
  else
  {
    LODWORD(v16) = 0;
    v35 = 0;
  }
  HalpGetCacheCoherency(v43, a2, &v34);
  if ( v6 < 0x40 )
  {
    v17 = (1LL << v6) - 1;
  }
  else
  {
    v17 = -1LL;
  }
  v18 = v17 >= HalpMaximumPhysicalMemoryAddress;
  if ( HalpDmaCvmConfiguration )
  {
    v18 = 0;
LABEL_37:
    v19 = v45;
    v20 = v34;
    goto LABEL_38;
  }
  if ( !v18 )
  {
    goto LABEL_37;
  }
  v20 = v34;
  v19 = v45;
  if ( v34 && v45 && (v47 & 0xFFFFFFFD) == 0 )
  {
    v21 = 0;
    v37 = 0;
    v22 = 0;
    goto LABEL_58;
  }
LABEL_38:
  if ( v16 )
  {
    if ( v19 && (v20 || !v18) )
    {
      v5 = 512;
    }
  }
  else
  {
    v5 = 16;
  }
  v21 = (v14 >> 12) + 1;
  v37 = v21;
  if ( v21 <= v5 )
  {
    v5 = (v14 >> 12) + 1;
  }
  else
  {
    v21 = v5;
    v37 = v5;
  }
  v23 = dword_140FBE600;
  if ( !v16 )
  {
    v23 = dword_140FBE520;
  }
  if ( v35 || (v22 = v23 >> 13, v5 <= v22) )
  {
    v22 = v5;
  }
  else
  {
    v21 = v22;
    v37 = v22;
  }
LABEL_58:
  if ( v20 )
  {
    goto LABEL_61;
  }
  Mdl = IoAllocateMdl(0LL, v22 << 12, 0, 0, 0LL);
  if ( !Mdl )
  {
    return 0LL;
  }
  v21 = v37;
LABEL_61:
  if ( AdapterByRequestLine )
  {
    if ( v21 > *((_DWORD *)AdapterByRequestLine + 58) )
    {
      *((_DWORD *)AdapterByRequestLine + 58) = v21;
    }
    AdapterByRequestLine[57] = *(_QWORD *)(a1 + 56);
    ObReferenceObjectByPointer(AdapterByRequestLine, 0x20000u, HalpDmaAdapterObjectType, 0);
    goto LABEL_100;
  }
  KeWaitForSingleObject(&HalpNewAdapter, WrExecutive, 0, 0, 0LL);
  v24 = v43;
  if ( v36 )
  {
    AdapterByRequestLine = HalpFindAdapterByRequestLine(v43, v41);
    if ( AdapterByRequestLine )
    {
      if ( v37 > *((_DWORD *)AdapterByRequestLine + 58) )
      {
        *((_DWORD *)AdapterByRequestLine + 58) = v37;
      }
      AdapterByRequestLine[57] = *(_QWORD *)(a1 + 56);
      ObReferenceObjectByPointer(AdapterByRequestLine, 0x20000u, HalpDmaAdapterObjectType, 0);
      goto LABEL_99;
    }
  }
  v25 = 0;
  AdapterByDeviceObject = HalpDmaFindAdapterByDeviceObject((__int64)v46);
  AdapterByRequestLine = AdapterByDeviceObject;
  if ( AdapterByDeviceObject )
  {
    if ( (unsigned int)HalpDmaGetAdapterVersion((__int64)AdapterByDeviceObject) == 3 )
    {
      if ( *(_BYTE *)(a1 + 4)
        && *(_BYTE *)(a1 + 5) == *((_BYTE *)AdapterByRequestLine + 442)
        && *(_BYTE *)(a1 + 9) == *((_BYTE *)AdapterByRequestLine + 444)
        && v6 == *((_DWORD *)AdapterByRequestLine + 112)
        && ((v39 & 4) != 0) == *((_BYTE *)AdapterByRequestLine + 628) )
      {
        if ( !*((_BYTE *)AdapterByRequestLine + 440) )
        {
          v27 = (v14 >> 12) + 1;
          v37 = v27;
          if ( v27 > *((_DWORD *)AdapterByRequestLine + 58) )
          {
            *((_DWORD *)AdapterByRequestLine + 58) = v27;
          }
        }
        goto LABEL_99;
      }
      if ( !HalpDmaIsAutomaticDomain((__int64 *)AdapterByRequestLine[64])
        || *((_DWORD *)AdapterByRequestLine + 130) == 3
        || v47 == 3 )
      {
        ObfDereferenceObject(AdapterByRequestLine);
LABEL_92:
        KeSetEvent(&HalpNewAdapter, 0, 0);
        return 0LL;
      }
      *((_BYTE *)AdapterByRequestLine + 524) = 1;
    }
    ObfDereferenceObject(AdapterByRequestLine);
    v25 = 1;
  }
  v28 = v37;
  if ( HalpDmaCvmConfiguration && v37 < dword_140FBBEA4 )
  {
    v28 = dword_140FBBEA4;
    v37 = dword_140FBBEA4;
  }
  v29 = HalpDmaAllocateChildAdapterV3(
          v28,
          v14,
          v6,
          v45,
          *(_BYTE *)(a1 + 4),
          v35,
          v34,
          v42,
          v10,
          v47,
          v38,
          v40 != 0,
          v46,
          0,
          &v37);
  AdapterByRequestLine = &v29->QuadPart;
  if ( !v29 )
  {
    goto LABEL_92;
  }
  v30 = v36 == 0;
  BYTE4(v29[65].QuadPart) = v25;
  if ( v30 )
  {
    v29[66].QuadPart = (LONGLONG)v46;
    HalpAddAdapterToList((__int64)v29);
  }
  else
  {
    HalpAddAdapterToSystemList(v24, (__int64)v29);
    *((_DWORD *)AdapterByRequestLine + 96) = v41;
    *((_DWORD *)AdapterByRequestLine + 95) = *(_DWORD *)(a1 + 16);
    AdapterByRequestLine[46] = v24;
    *((_DWORD *)AdapterByRequestLine + 113) = *(_DWORD *)(a1 + 24);
    ObReferenceObjectByPointer(AdapterByRequestLine, 0x20000u, HalpDmaAdapterObjectType, 0);
  }
  if ( v37 )
  {
    *((_DWORD *)AdapterByRequestLine + 58) = v37;
    v32 = 1;
  }
  else
  {
    *((_DWORD *)AdapterByRequestLine + 58) = (v14 >> 12) + 1;
    v32 = 0;
  }
  *((_BYTE *)AdapterByRequestLine + 440) = v32;
  AdapterByRequestLine[39] = 0LL;
LABEL_99:
  KeSetEvent(&HalpNewAdapter, 0, 0);
LABEL_100:
  *((_BYTE *)AdapterByRequestLine + 443) = *(_BYTE *)(a1 + 7);
  *((_BYTE *)AdapterByRequestLine + 444) = 0;
  if ( *(_DWORD *)a1 )
  {
    *((_BYTE *)AdapterByRequestLine + 444) = *(_BYTE *)(a1 + 9);
  }
  if ( v47 != 2 || *((_BYTE *)AdapterByRequestLine + 440) )
  {
    v33 = *((_DWORD *)AdapterByRequestLine + 58);
  }
  else
  {
    v33 = (v14 >> 12) + 1;
  }
  *a4 = v33;
  AdapterByRequestLine[38] = Mdl;
  return AdapterByRequestLine;
}
