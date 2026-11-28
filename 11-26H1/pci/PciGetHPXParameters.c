/*
 * XREFs of PciGetHPXParameters @ 0x14001CB30
 * Callers:
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciSendIoctl @ 0x1400A3320 (PciSendIoctl.c)
 */

__int64 __fastcall PciGetHPXParameters(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DWORD *v3; // rsi
  int v4; // edi
  ULONG v5; // edi
  _DWORD *Pool2; // rax
  __int64 v7; // rcx
  _WORD *v8; // r14
  unsigned int i; // r15d
  _WORD *v10; // rdx
  unsigned __int64 v11; // r9
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  char Size; // al
  __int64 v19; // rax
  const CHAR *v20; // rdx
  const CHAR *v21; // r9
  const CHAR *v22; // r8
  const CHAR *v23; // rdx
  const CHAR *v24; // r8
  const CHAR *v25; // r9
  __int64 v26; // r8
  __int64 v27; // r9
  ULONG InputBuffer[2]; // [rsp+38h] [rbp-49h] BYREF
  ULONG v30[4]; // [rsp+40h] [rbp-41h] BYREF
  int v31; // [rsp+50h] [rbp-31h]
  _EVENT_DATA_DESCRIPTOR v32[5]; // [rsp+58h] [rbp-29h] BYREF

  v31 = 0;
  qmemcpy(InputBuffer, "AeiB_HPX", sizeof(InputBuffer));
  v2 = *(_DEVICE_OBJECT **)(a1 + 312);
  *(_OWORD *)v30 = 0LL;
  v3 = 0LL;
  v4 = PciSendIoctl(v2, 0x32C004u, InputBuffer, 8u, v30, 0x14u);
  if ( v4 == -2147483643 )
  {
    v5 = v30[1];
    Pool2 = (_DWORD *)ExAllocatePool2(256LL, v30[1], 1114202960LL);
    v3 = Pool2;
    if ( !Pool2 )
    {
      v4 = -1073741670;
      goto LABEL_35;
    }
    v4 = PciSendIoctl(*(PDEVICE_OBJECT *)(a1 + 312), 0x32C004u, InputBuffer, 8u, Pool2, v5);
  }
  if ( v4 >= 0 )
  {
    if ( *v3 == 1114596673 && v3[2] <= 3u )
    {
      v8 = v3 + 3;
      for ( i = 0; i < v3[2]; ++i )
      {
        if ( *v8 != 3 )
          goto LABEL_34;
        memset(v32, 0, 0x48uLL);
        v10 = v8 + 2;
        v11 = (unsigned __int64)v8 + (unsigned __int16)v8[1] + 4;
        v12 = 0;
        while ( (unsigned __int64)v10 < v11 && v12 < 0x12 )
        {
          if ( *v10 )
            goto LABEL_34;
          v13 = v12++;
          *((_DWORD *)&v32[0].Ptr + v13) = *((_DWORD *)v10 + 1);
          v14 = (unsigned __int16)v10[1];
          if ( (unsigned __int16)v14 < 4u )
            v14 = 4LL;
          v10 = (_WORD *)((char *)v10 + v14 + 4);
        }
        if ( HIDWORD(v32[0].Ptr) == 1 )
        {
          if ( LODWORD(v32[0].Ptr) )
          {
            if ( LODWORD(v32[0].Ptr) == 1 )
            {
              if ( v12 == 5 )
                *(_BYTE *)(a1 + 1136) |= 2u;
            }
            else if ( LODWORD(v32[0].Ptr) == 2 && v12 == 18 )
            {
              v15 = *(_OWORD *)&v32[1].Size;
              *(_EVENT_DATA_DESCRIPTOR *)(a1 + 1144) = *(_EVENT_DATA_DESCRIPTOR *)&v32[0].Size;
              v16 = *(_OWORD *)&v32[2].Size;
              *(_OWORD *)(a1 + 1160) = v15;
              v17 = *(_OWORD *)&v32[3].Size;
              *(_OWORD *)(a1 + 1176) = v16;
              *(_OWORD *)(a1 + 1192) = v17;
              *(_BYTE *)(a1 + 1136) |= 4u;
              _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 2uLL);
            }
          }
          else if ( v12 == 6 )
          {
            Size = v32[0].Size;
            *(_BYTE *)(a1 + 1136) |= 1u;
            *(_BYTE *)(a1 + 1137) = Size;
            *(_BYTE *)(a1 + 1138) = v32[0].Type;
            *(_BYTE *)(a1 + 1139) = v32[1].Ptr;
            *(_BYTE *)(a1 + 1140) = BYTE4(v32[1].Ptr);
          }
        }
        v19 = (unsigned __int16)v8[1];
        if ( (unsigned __int16)v19 < 4u )
          v19 = 4LL;
        v8 = (_WORD *)((char *)v8 + v19 + 4);
      }
    }
    else
    {
LABEL_34:
      v4 = -1072431096;
    }
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 136);
    if ( v7 && (*(_BYTE *)(v7 + 1112) & 2) != 0 )
    {
      *(_OWORD *)(a1 + 1136) = *(_OWORD *)(v7 + 1136);
      *(_OWORD *)(a1 + 1152) = *(_OWORD *)(v7 + 1152);
      *(_OWORD *)(a1 + 1168) = *(_OWORD *)(v7 + 1168);
      *(_OWORD *)(a1 + 1184) = *(_OWORD *)(v7 + 1184);
      *(_QWORD *)(a1 + 1200) = *(_QWORD *)(v7 + 1200);
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 2uLL);
    }
  }
LABEL_35:
  if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
  {
    v20 = "Yes";
    if ( (*(_BYTE *)(a1 + 1136) & 1) == 0 )
      v20 = "No";
    tlgCreate1Sz_char((__int64)&v32[2], v20);
    v23 = v22;
    if ( (*(_BYTE *)(a1 + 1136) & 2) == 0 )
      v23 = v21;
    tlgCreate1Sz_char((__int64)&v32[3], v23);
    if ( (*(_BYTE *)(a1 + 1136) & 4) == 0 )
      v24 = v25;
    tlgCreate1Sz_char((__int64)&v32[4], v24);
    tlgWriteTransfer_EtwWriteTransfer((__int64)v32, (unsigned __int8 *)dword_14004F144, v26, v27, 5u, v32);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v4;
}
