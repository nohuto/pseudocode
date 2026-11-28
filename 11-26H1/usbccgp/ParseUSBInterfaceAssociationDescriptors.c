/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x140011834
 * Callers:
 *     CreateFunctionList @ 0x140028AC8 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C7FC (WPP_RECORDER_SF_dd.c)
 *     CleanFunctionList @ 0x14000DEA4 (CleanFunctionList.c)
 *     InitializeFunctionAssoc @ 0x14000DF60 (InitializeFunctionAssoc.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x14000F984 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     RecordStartFailData @ 0x14001049C (RecordStartFailData.c)
 */

__int64 __fastcall ParseUSBInterfaceAssociationDescriptors(__int64 a1, char **a2, int *a3)
{
  unsigned __int8 *v3; // rdi
  int v4; // ebx
  signed int v6; // ebp
  unsigned __int8 v7; // r15
  char v8; // r10
  unsigned __int8 v9; // r9
  unsigned __int8 *v10; // r8
  unsigned __int8 *v11; // rcx
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // r14
  unsigned __int8 v14; // r8
  __int64 v15; // rax
  int v16; // edx
  char *v17; // r11
  char *v18; // r9
  int v19; // r9d
  unsigned int v20; // edx
  unsigned __int64 v21; // r8
  unsigned __int8 v22; // r13
  unsigned __int8 v23; // r12
  __int64 v24; // r13
  __int16 v25; // cx
  unsigned __int8 *v26; // r10
  unsigned __int8 v27; // dl
  unsigned int v28; // r9d
  unsigned __int8 *i; // rcx
  unsigned __int8 v30; // al
  __int64 v31; // r13
  __int64 v32; // rax
  int v34; // [rsp+20h] [rbp-88h]
  void *Src; // [rsp+28h] [rbp-80h]
  size_t Size; // [rsp+30h] [rbp-78h]
  char *P; // [rsp+40h] [rbp-68h]
  unsigned __int64 v38; // [rsp+48h] [rbp-60h]
  unsigned __int8 *v39; // [rsp+50h] [rbp-58h]
  unsigned __int8 v40; // [rsp+B0h] [rbp+8h]
  char **v41; // [rsp+B8h] [rbp+10h]
  __int16 v43; // [rsp+C8h] [rbp+20h]

  v41 = a2;
  v3 = *(unsigned __int8 **)(a1 + 56);
  v4 = 0;
  v43 = 0;
  v6 = 0;
  P = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = v3[4];
  v10 = &v3[*((unsigned __int16 *)v3 + 1)];
  v38 = (unsigned __int64)v10;
  v11 = v3;
  v12 = v9;
  v13 = 0;
  if ( v3 < v10 )
  {
    while ( 1 )
    {
      if ( v11[1] == 11 )
      {
        v14 = v11[3];
        if ( v14 > v12 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_dd(
              *(_QWORD *)(a1 + 1368),
              2u,
              8u,
              0x21u,
              (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
              v11[3],
              v12);
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          Src = *(void **)(a1 + 48);
          v34 = 1229014065;
          goto LABEL_104;
        }
        ++v13;
        v8 = 1;
        v12 -= v14;
        v10 = (unsigned __int8 *)v38;
      }
      v15 = *v11;
      if ( (_BYTE)v15 )
      {
        v11 += v15;
        if ( v11 < v10 )
          continue;
      }
      break;
    }
  }
  v13 += v12;
  if ( !v8 )
    goto LABEL_106;
  if ( v13 > v9 || !v13 || v12 > v9 )
  {
    v6 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        8,
        34,
        (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    Src = *(void **)(a1 + 48);
    v34 = 1229014066;
    goto LABEL_104;
  }
  P = (char *)ExAllocatePool2(64LL, 88LL * v13, 1130525525LL);
  v17 = P;
  v18 = P;
  if ( !P )
  {
    v6 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v16, 8, 35, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
    }
    LODWORD(Size) = 0;
    Src = 0LL;
    v34 = 1346978097;
LABEL_19:
    v19 = -1610612731;
    v20 = v6;
LABEL_105:
    RecordStartFailData(a1, v20, 0, v19, v34, Src, Size);
LABEL_106:
    *a3 = 0;
    *v41 = 0LL;
    if ( P )
      CleanFunctionList(P, v13);
    return (unsigned int)v6;
  }
  v21 = v38;
  v22 = 0;
  v40 = 0;
  v23 = 0;
  if ( (unsigned __int64)v3 < v38 )
  {
    while ( 1 )
    {
      v39 = v3;
      if ( v3[1] == 11 )
      {
        if ( !ValidateUSBInterfaceAssociationDescriptor(v3, (_QWORD *)a1) )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v16,
              8,
              36,
              (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          Src = *(void **)(a1 + 48);
          v34 = 1229014067;
          goto LABEL_104;
        }
        if ( v13 >= v7 && v23 >= v13 - v7 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v16,
              8,
              37,
              (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          Src = *(void **)(a1 + 48);
          v34 = 1229014068;
          goto LABEL_104;
        }
        if ( v22 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v16,
              8,
              39,
              (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          Src = *(void **)(a1 + 48);
          v34 = 1229014069;
          goto LABEL_104;
        }
        if ( *(_BYTE *)(a1 + 1364) && v3[4] == 1 && !v3[6] )
        {
          ++v7;
        }
        else
        {
          v24 = (__int64)&P[88 * v23];
          v6 = InitializeFunctionAssoc(a1, v24, v3[2], v3[3]);
          if ( v6 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v16) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1368),
                v16,
                8,
                40,
                (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
            }
            LODWORD(Size) = 0;
            Src = 0LL;
            v34 = 1346978098;
            goto LABEL_19;
          }
          ++v23;
          *(_QWORD *)(v24 + 16) = v3;
          *(_BYTE *)(v24 + 4) = v23;
        }
        v25 = v3[2];
        v22 = v3[3];
        v21 = v38;
        v17 = P;
        v43 = v25;
        v40 = v22;
      }
      else
      {
        v25 = v43;
      }
      if ( v3[1] == 4 )
      {
        v26 = v3;
        if ( !v3[3] )
        {
          if ( v22 )
          {
            if ( v3[2] != v25 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v16) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v16,
                  8,
                  41,
                  (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, v6, 0, -1610612729, 1229014070, *(void **)(a1 + 48), Size);
              v6 = -1073741668;
              goto LABEL_106;
            }
            v43 = v25 + 1;
            v40 = v22 - 1;
          }
          else
          {
            v27 = v3[5];
            if ( v27 == 13 || *(_BYTE *)(a1 + 1364) && v27 == 1 && !v3[7] )
            {
              ++v7;
            }
            else
            {
              v28 = 1;
              if ( v13 >= v7 && v23 >= v13 - v7 )
              {
                v6 = -1073741668;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v16) = 2;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 1368),
                    v16,
                    8,
                    42,
                    (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
                }
                LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
                Src = *(void **)(a1 + 48);
                v34 = 1229014071;
                goto LABEL_104;
              }
              if ( v27 == 1 && v3[6] == 1 && !v3[7] )
              {
                for ( i = &v3[*v3]; (unsigned __int64)(i + 2) < v21; i += *i )
                {
                  v30 = i[1];
                  if ( v30 == 11 || v30 == 4 && (unsigned __int64)(i + 9) < v21 && !i[3] )
                    break;
                }
                if ( (unsigned __int64)(i + 9) < v21 && i[1] == 4 && i[5] == 1 && i[6] == 3 && !i[7] && !i[3] )
                {
                  v28 = 2;
                  ++v7;
                  v3 = &i[*i - (unsigned __int64)*v3];
                }
              }
              v31 = (__int64)&v17[88 * v23];
              v6 = InitializeFunctionAssoc(a1, v31, v26[2], v28);
              if ( v6 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v16) = 2;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 1368),
                    v16,
                    8,
                    44,
                    (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
                }
                LODWORD(Size) = 0;
                Src = 0LL;
                v34 = 1346978099;
                goto LABEL_19;
              }
              *(_BYTE *)(v31 + 4) = ++v23;
            }
          }
        }
      }
      v32 = *v39;
      if ( !(_BYTE)v32 )
        break;
      v21 = v38;
      v3 += v32;
      if ( (unsigned __int64)v3 >= v38 )
        break;
      v22 = v40;
      v17 = P;
    }
    if ( !v40 )
    {
      v18 = P;
      goto LABEL_94;
    }
    v6 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v16, 8, 45, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    Src = *(void **)(a1 + 48);
    v34 = 1229014072;
LABEL_104:
    v19 = -1610612729;
    v20 = -1073741668;
    goto LABEL_105;
  }
LABEL_94:
  if ( v23 != v13 - v7 )
  {
    v6 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0x2Eu,
        (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
        v13 - v7,
        v23);
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    Src = *(void **)(a1 + 48);
    v34 = 1229014073;
    goto LABEL_104;
  }
  if ( v13 > v7 )
    v4 = v13 - v7;
  *a3 = v4;
  *v41 = v18;
  return (unsigned int)v6;
}
