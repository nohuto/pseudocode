/*
 * XREFs of EfsFileControl @ 0x140242460
 * Callers:
 *     <none>
 * Callees:
 *     EfspCanOffloadCrypto @ 0x140033570 (EfspCanOffloadCrypto.c)
 *     EfspDevCryptoSetup @ 0x140033770 (EfspDevCryptoSetup.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     EfpsPerformAccessCheck @ 0x140118914 (EfpsPerformAccessCheck.c)
 *     EfspOnlineEncryptionAccessCheck @ 0x1401198F8 (EfspOnlineEncryptionAccessCheck.c)
 *     EfsDeleteEfsData @ 0x14011A658 (EfsDeleteEfsData.c)
 *     EfsModifyEfsState @ 0x14011B054 (EfsModifyEfsState.c)
 *     EfsSetEncrypt @ 0x14011B664 (EfsSetEncrypt.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1401F031C (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 *     FreeContextDataBlock @ 0x1402390A0 (FreeContextDataBlock.c)
 *     EfspReleaseFsCtlData @ 0x140242A9C (EfspReleaseFsCtlData.c)
 *     EfspValidateAndParseFsctl @ 0x140242AFC (EfspValidateAndParseFsctl.c)
 *     EfspHasTCBPrivilege @ 0x140242FD8 (EfspHasTCBPrivilege.c)
 */

__int64 __fastcall EfsFileControl(
        PDEVICE_OBJECT a1,
        unsigned int a2,
        _DWORD *a3,
        unsigned int *a4,
        int a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        PDEVICE_OBJECT DeviceObject,
        int a14,
        int a15,
        char a16,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        const UNICODE_STRING *a18,
        char a19,
        char a20,
        __int64 a21,
        bool *a22,
        _BYTE *a23,
        int *a24,
        _BYTE *a25,
        PVOID *a26)
{
  _UNKNOWN **v26; // rax
  PDEVICE_OBJECT v28; // rsi
  PDEVICE_OBJECT v29; // r15
  bool *v30; // r14
  int v31; // edi
  __int64 v32; // r8
  unsigned int v33; // r12d
  int v34; // r9d
  unsigned int v35; // r13d
  __int64 *v36; // rcx
  unsigned int v38; // esi
  void *v39; // r15
  int v40; // r9d
  __int64 v41; // r8
  bool v42; // si
  char v43; // di
  char v44; // [rsp+60h] [rbp-98h] BYREF
  bool v45[3]; // [rsp+61h] [rbp-97h] BYREF
  int v46; // [rsp+64h] [rbp-94h]
  int v47; // [rsp+68h] [rbp-90h] BYREF
  unsigned int Size[3]; // [rsp+6Ch] [rbp-8Ch] BYREF
  __int128 v49; // [rsp+78h] [rbp-80h] BYREF
  __int128 v50; // [rsp+88h] [rbp-70h]
  __int128 v51; // [rsp+98h] [rbp-60h]
  int v52; // [rsp+A8h] [rbp-50h]
  PDEVICE_OBJECT v53; // [rsp+B0h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+0h] BYREF
  char v55; // [rsp+100h] [rbp+8h]

  v26 = &retaddr;
  v28 = a1;
  memset(Size, 0, sizeof(Size));
  v47 = 0;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v29 = 0LL;
  v53 = 0LL;
  v44 = 0;
  LOBYTE(v26) = 0;
  v52 = (int)v26;
  v45[0] = 0;
  v55 = 0;
  if ( !a1 || !byte_140097F24 )
  {
    v30 = a22;
LABEL_81:
    v41 = 1348LL;
    goto LABEL_121;
  }
  v30 = a22;
  if ( !a22 || !a24 )
    goto LABEL_81;
  *a22 = 0;
  if ( a16 )
    *a23 = 0;
  *a25 = 0;
  if ( *(_BYTE *)(a10 + 64) && !(unsigned __int8)EfspHasTCBPrivilege() )
  {
    v40 = -1073741790;
    v41 = 1369LL;
LABEL_122:
    v31 = v40;
    EfspTraceLogAssert((__int64)a1, 5, v41, v40);
    goto LABEL_25;
  }
  v31 = EfspValidateAndParseFsctl(v28, a2, &v44, &v49);
  if ( v31 < 0 )
    goto LABEL_25;
  v33 = DWORD1(v49);
  if ( v44 )
  {
    v29 = v28;
    v53 = v28;
    LOBYTE(a1) = *((_BYTE *)v28 + 6);
    *a22 = (char)a1;
  }
  v34 = DWORD2(v49);
  v35 = DWORD2(v49) & 0xF77FFFFF;
  if ( a8 == 590039 )
  {
    if ( (a7 & 1) != 0 )
      goto LABEL_84;
    if ( v33 )
    {
      if ( v33 == 1 || v33 == 4 )
        goto LABEL_12;
      v41 = 1442LL;
    }
    else
    {
      if ( (_DWORD)v49 == (DWORD2(v49) & 0x777FFFFF) )
        goto LABEL_12;
      v41 = 1435LL;
    }
LABEL_121:
    v40 = -1073741808;
    goto LABEL_122;
  }
LABEL_12:
  if ( !*a22
    && !v33
    && (SDWORD2(v49) & 0x80000000) == 0
    && (DWORD2(v49) & 0x800000) == 0
    && ((DWORD2(v49) & 0x8000000) != 0 && (v35 == 1 || v35 == 4) || v35 == 3) )
  {
    a1 = DeviceObject;
    if ( DeviceObject )
    {
      EfspCanOffloadCrypto(DeviceObject, *(_DWORD *)(*((_QWORD *)&v50 + 1) + 4LL), a21, v45);
      v42 = v45[0];
      if ( v45[0] )
        v42 = !EfspIsCryptoOffloadTurnedOffByOverride();
      v34 = DWORD2(v49);
    }
    else
    {
      v42 = v52;
    }
    *a22 = v42;
    if ( v42 )
    {
      v31 = EfspDevCryptoSetup(DeviceObject, 0);
      if ( v31 < 0 )
        goto LABEL_25;
      v55 = 1;
      v34 = DWORD2(v49);
    }
  }
  if ( v33 > 5 )
  {
    if ( v33 != 6 )
    {
      if ( v33 == 7 )
        goto LABEL_25;
      if ( v33 != 8 && v33 != 9 )
      {
        if ( v33 != 10 )
        {
          v40 = -1073741808;
          v41 = 2000LL;
          goto LABEL_122;
        }
LABEL_33:
        if ( a3 && *a4 >= 4 )
        {
          if ( (a5 & 2) != 0 )
          {
            v31 = EfsReadEfsData(a9, a11, v33 == 10, (PVOID *)&Size[1], Size, &v47);
            EfspReleaseFsCtlData(&v49);
            switch ( v47 )
            {
              case 0x10000:
                v31 = 0;
                v46 = 0;
                v38 = Size[0];
                if ( Size[0] <= *a4 )
                {
                  v39 = *(void **)&Size[1];
                  memmove(a3, *(const void **)&Size[1], Size[0]);
                  *a4 = v38;
                  ExFreePoolWithTag(v39, 0);
                }
                else
                {
                  *a3 = Size[0];
                  *a4 = 4;
                  ExFreePoolWithTag(*(PVOID *)&Size[1], 0);
                  v31 = -1073741789;
                  v46 = -1073741789;
                }
                break;
              case 0x200:
                v31 = -1073741167;
                break;
              case 0x1000:
                v40 = -1073741808;
                v41 = 1793LL;
                goto LABEL_122;
            }
          }
          else
          {
            v31 = -1073741808;
          }
        }
        else
        {
          v31 = -1073741811;
          v46 = -1073741811;
          EfspTraceLogAssert((__int64)a1, 5, 1703LL, -1073741811);
        }
        goto LABEL_25;
      }
    }
LABEL_77:
    if ( a18 && a18->Length )
    {
      v31 = -1073741811;
      goto LABEL_25;
    }
    if ( (a7 & 1) == 0 )
    {
      if ( (a6 & 2) == 0 && !EfspOnlineEncryptionAccessCheck(SecurityDescriptor, v33, v32, v34, a16) )
      {
        v41 = 1901LL;
        goto LABEL_98;
      }
      v31 = EfsModifyEfsState(v33, a9, a11, a16);
LABEL_108:
      EfspReleaseFsCtlData(&v49);
      goto LABEL_25;
    }
LABEL_84:
    v31 = -1073741662;
    goto LABEL_25;
  }
  if ( v33 == 5 )
    goto LABEL_77;
  if ( v33 )
  {
    if ( v33 == 1 )
    {
      if ( a19 || (v34 & 8) != 0 && (a5 & 2) == 0 || (v34 & 4) != 0 && (a5 & 1) == 0 )
      {
        *a25 = 1;
        goto LABEL_25;
      }
      v36 = (__int64 *)((char *)v29 + 8);
      if ( !v29 )
        v36 = 0LL;
      goto LABEL_23;
    }
    if ( v33 != 2 )
    {
      if ( v33 != 3 )
      {
        if ( (a6 & 0x12) != 0 || EfpsPerformAccessCheck(SecurityDescriptor, 0x102u, 1) )
        {
          v36 = (__int64 *)((char *)v29 + 8);
          if ( !v29 )
            v36 = 0LL;
LABEL_23:
          v31 = SetEfsData((__int64)&v49, a7, a5, a9, a11, v36, a20, (__int64)DeviceObject, a24, a25, a26);
          EfspReleaseFsCtlData(&v49);
          if ( *a22 && !*a26 )
            *a22 = 0;
          if ( v29 && *((_QWORD *)v29 + 1) )
            FreeContextDataBlock((PVOID *)v29 + 1);
          goto LABEL_25;
        }
        v41 = 1937LL;
LABEL_98:
        v40 = -1073741790;
        goto LABEL_122;
      }
      goto LABEL_33;
    }
    if ( (a7 & 1) == 0 )
    {
      if ( (a6 & 2) == 0 )
      {
        v41 = 1816LL;
        goto LABEL_98;
      }
      if ( a5 )
      {
        v40 = -1073741808;
        v41 = 1831LL;
        goto LABEL_122;
      }
      v31 = EfsDeleteEfsData(a9, a11);
      goto LABEL_108;
    }
    goto LABEL_84;
  }
  if ( (a6 & 3) != 0 || (unsigned int)(v49 - 3) <= 1 && v35 - 3 <= 1 && (a6 & 0x10) != 0 )
  {
    v43 = a16;
  }
  else
  {
    v43 = a16;
    if ( !EfspOnlineEncryptionAccessCheck(SecurityDescriptor, 0, v32, v34, a16) )
    {
      v41 = 1648LL;
      goto LABEL_98;
    }
  }
  v31 = EfsSetEncrypt((__int64)&v49, a5, a9, a11, v43, a18, a23, (unsigned int *)a24, (__int64 *)a26);
  EfspReleaseFsCtlData(&v49);
  if ( *a22 && !*a26 )
    *a22 = 0;
LABEL_25:
  EfspReleaseFsCtlData(&v49);
  if ( v31 < 0 && v55 )
    EfspDevCryptoSetup(DeviceObject, 1);
  if ( *v30 && !*a26 )
    *v30 = 0;
  return (unsigned int)v31;
}
