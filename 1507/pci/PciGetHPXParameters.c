/*
 * XREFs of PciGetHPXParameters @ 0x1C0004AA8
 * Callers:
 *     PciAddDevice @ 0x1C0034A40 (PciAddDevice.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C0004C34 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C0004C60 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     PciSendIoctl @ 0x1C0034FC0 (PciSendIoctl.c)
 */

__int64 __fastcall PciGetHPXParameters(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DWORD *v3; // rsi
  int v4; // edi
  __int64 v5; // rcx
  const CHAR *v6; // rdx
  LPCSTR v7; // r9
  LPCSTR v8; // r10
  TraceLoggingHProvider v9; // rcx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  size_t v13; // rdi
  _DWORD *PoolWithTag; // rax
  unsigned int v15; // eax
  _WORD *v16; // r14
  unsigned int v17; // r15d
  _WORD *v18; // rdx
  unsigned __int64 v19; // r9
  unsigned int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  char v26; // al
  __int64 v27; // rax
  SIZE_T NumberOfBytes[2]; // [rsp+40h] [rbp-91h] BYREF
  int v29; // [rsp+50h] [rbp-81h]
  _QWORD v30[10]; // [rsp+58h] [rbp-79h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+A8h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+C8h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+D8h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+E8h] [rbp+17h] BYREF

  NumberOfBytes[0] = 0LL;
  NumberOfBytes[1] = 0LL;
  v2 = *(_DEVICE_OBJECT **)(a1 + 232);
  v29 = 0;
  v3 = 0LL;
  v4 = PciSendIoctl(v2, NumberOfBytes, 0x14u);
  if ( v4 == -2147483643 )
  {
    v13 = HIDWORD(NumberOfBytes[0]);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, HIDWORD(NumberOfBytes[0]), 0x42696350u);
    v3 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v4 = -1073741670;
      goto LABEL_6;
    }
    memset(PoolWithTag, 0, v13);
    v4 = PciSendIoctl(*(PDEVICE_OBJECT *)(a1 + 232), v3, v13);
  }
  if ( v4 >= 0 )
  {
    if ( *v3 == 1114596673 )
    {
      v15 = v3[2];
      if ( v15 <= 3 )
      {
        v16 = v3 + 3;
        v17 = 0;
        if ( !v15 )
          goto LABEL_6;
        while ( *v16 == 3 )
        {
          memset(v30, 0, 0x48uLL);
          v18 = v16 + 2;
          v19 = (unsigned __int64)v16 + (unsigned __int16)v16[1] + 4;
          v20 = 0;
          while ( (unsigned __int64)v18 < v19 && v20 < 0x12 )
          {
            if ( *v18 )
              goto LABEL_45;
            v21 = v20++;
            *((_DWORD *)v30 + v21) = *((_DWORD *)v18 + 1);
            LOWORD(v22) = v18[1];
            if ( (unsigned __int16)v22 >= 4u )
              v22 = (unsigned __int16)v22;
            else
              v22 = 4LL;
            v18 = (_WORD *)((char *)v18 + v22 + 4);
          }
          if ( HIDWORD(v30[0]) == 1 )
          {
            if ( LODWORD(v30[0]) )
            {
              if ( LODWORD(v30[0]) == 1 )
              {
                if ( v20 == 5 )
                  *(_BYTE *)(a1 + 620) |= 2u;
              }
              else if ( LODWORD(v30[0]) == 2 && v20 == 18 )
              {
                v23 = *(_OWORD *)&v30[3];
                *(_OWORD *)(a1 + 628) = *(_OWORD *)&v30[1];
                v24 = *(_OWORD *)&v30[5];
                *(_OWORD *)(a1 + 644) = v23;
                v25 = *(_OWORD *)&v30[7];
                *(_OWORD *)(a1 + 660) = v24;
                *(_OWORD *)(a1 + 676) = v25;
                *(_BYTE *)(a1 + 620) |= 4u;
                _InterlockedOr((volatile signed __int32 *)(a1 + 608), 2u);
              }
            }
            else if ( v20 == 6 )
            {
              v26 = v30[1];
              *(_BYTE *)(a1 + 620) |= 1u;
              *(_BYTE *)(a1 + 621) = v26;
              *(_BYTE *)(a1 + 622) = BYTE4(v30[1]);
              *(_BYTE *)(a1 + 623) = v30[2];
              *(_BYTE *)(a1 + 624) = BYTE4(v30[2]);
            }
          }
          LOWORD(v27) = v16[1];
          if ( (unsigned __int16)v27 >= 4u )
            v27 = (unsigned __int16)v27;
          else
            v27 = 4LL;
          ++v17;
          v16 = (_WORD *)((char *)v16 + v27 + 4);
          if ( v17 >= v3[2] )
            goto LABEL_6;
        }
      }
    }
LABEL_45:
    v4 = -1072431096;
    goto LABEL_6;
  }
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 && (*(_DWORD *)(v5 + 608) & 2) != 0 )
  {
    *(_OWORD *)(a1 + 620) = *(_OWORD *)(v5 + 620);
    *(_OWORD *)(a1 + 636) = *(_OWORD *)(v5 + 636);
    *(_OWORD *)(a1 + 652) = *(_OWORD *)(v5 + 652);
    *(_OWORD *)(a1 + 668) = *(_OWORD *)(v5 + 668);
    *(_QWORD *)(a1 + 684) = *(_QWORD *)(v5 + 684);
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 2u);
  }
LABEL_6:
  if ( (unsigned int)dword_1C00220D0 > 5
    && (qword_1C00220E0 & 0x400000000000LL) != 0
    && (qword_1C00220E8 & 0x400000000000LL) == qword_1C00220E8 )
  {
    v6 = "Yes";
    if ( (*(_BYTE *)(a1 + 620) & 1) == 0 )
      v6 = "No";
    TlgCreateSz(&pDesc, v6);
    TlgCreateSz(&v33, v7);
    TlgCreateSz(&v34, v8);
    TlgWrite(v9, &unk_1C001AFD1, v10, v11, 5u, &pData);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v4;
}
