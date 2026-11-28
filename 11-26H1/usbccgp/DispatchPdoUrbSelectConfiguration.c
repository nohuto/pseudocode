/*
 * XREFs of DispatchPdoUrbSelectConfiguration @ 0x140002290
 * Callers:
 *     DispatchPdoUrb @ 0x1400038C0 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_qqdd @ 0x140001008 (WPP_RECORDER_SF_qqdd.c)
 *     WPP_RECORDER_SF_DDD @ 0x140001768 (WPP_RECORDER_SF_DDD.c)
 *     SendSelectInterfaceUrb @ 0x14000185C (SendSelectInterfaceUrb.c)
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     GetEndpointPriority @ 0x14000206C (GetEndpointPriority.c)
 *     UsbcDecrementPendingCount @ 0x140002E90 (UsbcDecrementPendingCount.c)
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qDD @ 0x1400099E4 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000CA38 (WPP_RECORDER_SF_qqd.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 */

__int64 __fastcall DispatchPdoUrbSelectConfiguration(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // r8
  unsigned int v4; // ebp
  __int64 v5; // r15
  unsigned __int16 *v7; // r12
  __int64 v8; // rax
  char *v9; // rcx
  char *v10; // r14
  __int64 v11; // r8
  __int64 i; // rcx
  __int64 *v13; // r11
  int v14; // r9d
  __int64 v15; // rax
  char v16; // cl
  __int64 v17; // r8
  unsigned int v18; // ecx
  __int64 j; // rbp
  __int64 v20; // rdx
  unsigned __int16 v21; // bx
  unsigned __int16 *v22; // rdx
  __int16 v23; // ax
  unsigned __int16 v25; // r9
  unsigned __int8 v26; // dl
  int v27; // r9d
  char *v28; // rbp
  unsigned int v29; // r12d
  _DWORD *v30; // rbp
  __int64 v31; // rdx
  unsigned int v32; // eax
  int v33; // [rsp+20h] [rbp-A8h]
  char v34; // [rsp+30h] [rbp-98h]
  __int64 *v35; // [rsp+50h] [rbp-78h]
  __int64 v36; // [rsp+60h] [rbp-68h]
  unsigned __int16 *v37; // [rsp+68h] [rbp-60h]
  char *v38; // [rsp+70h] [rbp-58h]
  __int64 v39; // [rsp+78h] [rbp-50h]
  unsigned int v40; // [rsp+D0h] [rbp+8h]
  __int64 v41; // [rsp+D8h] [rbp+10h]
  unsigned int v42; // [rsp+E0h] [rbp+18h] BYREF
  unsigned int v43; // [rsp+E8h] [rbp+20h]

  v41 = a2;
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 240);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 232);
  v40 = 0;
  v7 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 184) + 8LL);
  v39 = v3;
  v36 = v5;
  v37 = v7;
  if ( !*((_QWORD *)v7 + 3) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v5 + 1368),
        a2,
        1,
        15,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    goto LABEL_26;
  }
  v8 = *v7;
  if ( (unsigned int)v8 < 0x40 )
  {
    v2 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v5 + 1368),
        a2,
        8,
        16,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224),
        v8);
      goto LABEL_49;
    }
  }
  else
  {
    v9 = (char *)v7 + v8;
    v38 = (char *)v7 + v8;
    v10 = (char *)(v7 + 20);
    while ( 2 )
    {
      if ( v10 >= v9 )
        goto LABEL_25;
      a2 = *(unsigned __int16 *)v10;
      if ( (unsigned __int16)a2 >= 0x18u && &v10[a2] <= v9 )
      {
        v11 = *(_QWORD *)(v3 + 8);
        if ( v11 )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= *(_DWORD *)(a1 + 12) )
            {
              v2 = -1073741811;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_31;
              v27 = 18;
              goto LABEL_48;
            }
            v13 = *(__int64 **)(v11 + 8 * i);
            v14 = (unsigned __int8)v10[2];
            v35 = v13;
            v15 = v13[1];
            if ( *(_BYTE *)(v15 + 2) == (_BYTE)v14 )
              break;
          }
          v16 = v10[3];
          v17 = *(unsigned __int8 *)(v15 + 3);
          v43 = v4 + 1;
          if ( (_BYTE)v17 != v16 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_DDD(*(_QWORD *)(v5 + 1368), a2, v17, v14, v33, v14, v17, v16);
            v21 = 24 * *((_WORD *)v10 + 8) + 56;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v25 = 20;
              v26 = 4;
LABEL_41:
              WPP_RECORDER_SF_qqdd(*(_QWORD *)(v5 + 1368), v26, v17, v25, v33);
            }
            goto LABEL_19;
          }
          v40 = *(_DWORD *)(v15 + 16);
          v18 = 24 * (v40 + 1);
          if ( (unsigned int)a2 >= v18 )
          {
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              if ( (unsigned int)j >= v40 )
              {
                v22 = (unsigned __int16 *)v13[1];
                v23 = *v22;
                if ( *(_WORD *)v10 >= *v22 )
                {
                  memmove(v10, v22, *v22);
                  goto LABEL_21;
                }
                v2 = -1073741811;
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_31;
                LOBYTE(v22) = 2;
                WPP_RECORDER_SF_qDD(
                  *(_QWORD *)(v5 + 1368),
                  (_DWORD)v22,
                  8,
                  25,
                  (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
                  *(_QWORD *)(a1 + 224),
                  *(_WORD *)v10,
                  v23);
                goto LABEL_49;
              }
              if ( (*(_DWORD *)&v10[24 * j + 44] & 1) != 0 )
                break;
              v20 = *v13;
              v42 = 0;
              if ( (int)GetEndpointPriority(a1, v20, (unsigned int)j, &v42) >= 0 )
              {
                v21 = 24 * v40 + 56;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(a2) = 2;
                  WPP_RECORDER_SF_qqd(
                    *(_QWORD *)(v5 + 1368),
                    a2,
                    1,
                    24,
                    (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
                    *(_QWORD *)(a1 + 224),
                    (char)v7,
                    v10[24 * j + 26]);
                }
                goto LABEL_19;
              }
              v13 = v35;
              v2 = 0;
            }
            v28 = &v10[24 * j];
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(a2) = 2;
              WPP_RECORDER_SF_D(
                *(_QWORD *)(v5 + 1368),
                a2,
                8,
                22,
                (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
                *((_WORD *)v28 + 12));
            }
            v21 = 24 * v40 + 56;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v25 = 23;
              v26 = 2;
              goto LABEL_41;
            }
LABEL_19:
            v42 = 0;
            if ( v40 )
            {
              v29 = v42;
              v30 = v10 + 44;
              do
              {
                v31 = *v35;
                v42 = 0;
                if ( (int)GetEndpointPriority(a1, v31, v29, &v42) >= 0 )
                {
                  switch ( v42 )
                  {
                    case 1u:
                      *v30 |= 0x10u;
                      break;
                    case 2u:
                      *v30 |= 0x20u;
                      break;
                    case 3u:
                      *v30 |= 0x30u;
                      break;
                  }
                }
                ++v29;
                v30 += 6;
              }
              while ( v29 < v40 );
              v5 = v36;
              v7 = v37;
            }
            v2 = SendSelectInterfaceUrb(v21, (unsigned __int16 *)v10, a1, (__int64)v35);
LABEL_21:
            v4 = v43;
            if ( v43 < *(_DWORD *)(a1 + 12) )
            {
              v9 = v38;
              v10 += *(unsigned __int16 *)v10;
              v3 = v39;
              continue;
            }
            goto LABEL_25;
          }
          v2 = -1073741811;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_31;
          v34 = a2;
          LOBYTE(a2) = 2;
          WPP_RECORDER_SF_qDD(
            *(_QWORD *)(v5 + 1368),
            a2,
            8,
            21,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224),
            v34,
            v18);
          goto LABEL_49;
        }
LABEL_25:
        if ( v2 >= 0 )
        {
LABEL_26:
          *((_QWORD *)v7 + 4) = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 72LL);
          goto LABEL_27;
        }
LABEL_49:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(a2) = 2;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(v5 + 1368),
            a2,
            8,
            26,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224),
            v2);
        }
LABEL_27:
        if ( v2 == 0x80000000 )
          goto LABEL_34;
        goto LABEL_31;
      }
      break;
    }
    v2 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = 17;
LABEL_48:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), a2, 8, v27, (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids);
      goto LABEL_49;
    }
  }
LABEL_31:
  if ( v2 == -1073741811 )
  {
    *((_DWORD *)v7 + 1) = -2147482880;
  }
  else if ( v2 )
  {
    v32 = 0x40000000;
    if ( v2 != 259 )
      v32 = 0x80000000;
    *((_DWORD *)v7 + 1) = v32;
  }
  else
  {
    *((_DWORD *)v7 + 1) = 0;
  }
LABEL_34:
  UsbcCompleteIrp(*(_QWORD *)(a1 + 232), (unsigned int)v2, v41);
  UsbcDecrementPendingCount(v5, v41);
  return (unsigned int)v2;
}
