/*
 * XREFs of EQoSpCreateQoSFlow @ 0x140185278
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1400DE6D0 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x140152AFC (EQoSUpdateQoSProfile.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1400B51D0 (EQoSDeReferenceQoSpContext.c)
 *     WPP_SF_Iqd @ 0x140185618 (WPP_SF_Iqd_ea_140185618.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall EQoSpCreateQoSFlow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  char *v10; // rcx
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // esi
  PDEVICE_OBJECT v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-89h] BYREF
  __int128 v23; // [rsp+38h] [rbp-81h] BYREF
  __int128 v24; // [rsp+48h] [rbp-71h]
  _QWORD v25[18]; // [rsp+60h] [rbp-59h] BYREF

  v22 = a4;
  memset(v25, 0, 0x88uLL);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 16));
  v6 = 1;
  LODWORD(v25[3]) = 1;
  if ( a2 )
  {
    if ( !*(_BYTE *)(a3 + 40) )
      goto LABEL_8;
    v6 = 0;
  }
  else
  {
    if ( *(_BYTE *)(a3 + 40) )
      goto LABEL_8;
    v6 = 0;
  }
  v7 = *(_QWORD *)(a3 + 64);
  if ( v7 != -1 || *(_QWORD *)(a3 + 72) != -1LL )
  {
    v8 = *(_QWORD *)(a3 + 72);
    v9 = v8;
    v25[2] = v8;
    if ( v7 != -1 )
      v9 = v7;
    v25[0] = v9;
    v25[1] = v9;
    if ( v8 == -1 )
      v25[2] = v9;
LABEL_14:
    v10 = (char *)&v25[10];
    if ( *(_BYTE *)(a3 + 41) == 0xFF )
      goto LABEL_19;
    goto LABEL_15;
  }
LABEL_8:
  memset(v25, 255, 24);
  if ( !v6 )
    goto LABEL_14;
LABEL_15:
  v25[10] = 0xC00000FA1LL;
  if ( v6 )
    v11 = 0;
  else
    v11 = *(unsigned __int8 *)(a3 + 41);
  LODWORD(v25[11]) = v11;
  v10 = (char *)&v25[11] + 4;
  if ( v6 )
  {
LABEL_25:
    v25[9] = &v25[10];
    LODWORD(v25[8]) = (_DWORD)v10 - (unsigned int)&v25[10];
    goto LABEL_26;
  }
LABEL_19:
  v12 = *(unsigned __int8 *)(a3 + 42);
  if ( (_BYTE)v12 != 0xFF )
  {
    *(_DWORD *)v10 = 4002;
    *((_DWORD *)v10 + 1) = 12;
    *((_DWORD *)v10 + 2) = v12;
    v10 += 12;
  }
  v13 = *(_DWORD *)(a3 + 48);
  if ( v13 != -1 || *(_QWORD *)(a3 + 56) != -1LL )
  {
    *(_DWORD *)v10 = 5002;
    *((_DWORD *)v10 + 1) = 12;
    *((_DWORD *)v10 + 2) = v13;
    *((_DWORD *)v10 + 3) = 5003;
    *((_DWORD *)v10 + 4) = 16;
    *(_QWORD *)(v10 + 20) = a2;
    v10 += 28;
  }
  if ( v10 > (char *)&v25[10] )
    goto LABEL_25;
LABEL_26:
  _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 0xFFFFFFFF);
  if ( !v22 )
  {
    v22 = 0LL;
    if ( RoReferenceEx(&dword_140233020) )
    {
      v23 = 0LL;
      v24 = 0LL;
      v20 = *(_QWORD *)(qword_140233018 + 8);
      *((_QWORD *)&v24 + 1) = &v22;
      *(_QWORD *)&v23 = v25;
      *((_QWORD *)&v23 + 1) = v14 + 80;
      *(_QWORD *)&v24 = 0LL;
      v17 = (*(__int64 (__fastcall **)(__int128 *))(v20 + 120))(&v23);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
      if ( v17 >= 0 )
        return v22;
    }
    else
    {
      v17 = -1073741738;
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 0LL;
    }
    v19 = 11LL;
    goto LABEL_43;
  }
  if ( !RoReferenceEx(&dword_140233020) )
  {
    v17 = -1073741738;
    goto LABEL_31;
  }
  *(_QWORD *)&v24 = 0LL;
  v23 = 0LL;
  v16 = *(_QWORD *)(qword_140233018 + 8);
  *(_QWORD *)&v23 = v25;
  *((_QWORD *)&v23 + 1) = v15 + 80;
  *(_QWORD *)&v24 = v14;
  v17 = (*(__int64 (__fastcall **)(__int128 *))(v16 + 128))(&v23);
  EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  if ( v17 >= 0 )
    return v22;
LABEL_31:
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
  {
    return 0LL;
  }
  v19 = 10LL;
LABEL_43:
  WPP_SF_Iqd(*((_QWORD *)v18 + 3), v19, v14, a2, a3, v17);
  return 0LL;
}
