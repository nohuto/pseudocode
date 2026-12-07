/*
 * XREFs of HsaFlushTbInternal
 * Callers:
 *     HsaAttachDeviceDomainInternal
 *     HsaFlushDomainTb
 *     HsaFlushTb
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     HalpIommuGetNextFlushDevice
 *     HsaIommuSendCommand
 *     HsaIommuWaitCommand
 */

void __fastcall HsaFlushTbInternal(
        unsigned __int64 *a1,
        int a2,
        unsigned __int16 a3,
        char a4,
        _EX_RUNDOWN_REF *a5,
        _QWORD *a6,
        unsigned int a7,
        __int64 a8)
{
  unsigned __int64 *v8; // r12
  __int64 v10; // rsi
  __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r14
  char v14; // r15
  __int64 v15; // rdx
  bool v16; // cl
  unsigned __int64 v17; // r13
  __int64 v18; // rax
  _EX_RUNDOWN_REF *v19; // r8
  int v20; // edx
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // edx
  __int64 v24; // rax
  char *v25; // r12
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  _EX_RUNDOWN_REF *v29; // rcx
  bool v30; // [rsp+40h] [rbp-71h]
  char v31; // [rsp+41h] [rbp-70h] BYREF
  bool v32[2]; // [rsp+42h] [rbp-6Fh] BYREF
  int v33; // [rsp+44h] [rbp-6Dh] BYREF
  int v34; // [rsp+48h] [rbp-69h]
  int v35; // [rsp+4Ch] [rbp-65h]
  char *v36; // [rsp+50h] [rbp-61h] BYREF
  PEX_RUNDOWN_REF v37; // [rsp+58h] [rbp-59h] BYREF
  __int64 v38; // [rsp+60h] [rbp-51h]
  __int64 v39; // [rsp+68h] [rbp-49h] BYREF
  _QWORD *v40; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int64 v41; // [rsp+78h] [rbp-39h]
  __int64 v42; // [rsp+80h] [rbp-31h] BYREF
  __int64 v43; // [rsp+88h] [rbp-29h]
  unsigned __int64 v44; // [rsp+90h] [rbp-21h] BYREF
  __int64 v45; // [rsp+98h] [rbp-19h]
  PEX_RUNDOWN_REF RunRef; // [rsp+A0h] [rbp-11h]

  v8 = a1;
  v37 = 0LL;
  v31 = 0;
  v36 = 0LL;
  v34 = 0;
  v33 = 0;
  v39 = 0LL;
  if ( (*(_QWORD *)(*a1 + 8224) & 0x10) == 0 )
  {
    return;
  }
  LOWORD(v10) = 0;
  LOWORD(v11) = 2;
  v12 = (unsigned __int64)a3 << 32;
  v38 = 2LL;
  v43 = 2LL;
  v42 = v12 | 0x3000000000000000LL;
  v13 = 0x4000000000000000LL;
  v45 = 0LL;
  if ( a4 )
  {
    if ( !a7 )
    {
      v11 = 0x7FFFFFFFFFFFF003LL;
      v10 = 0x7FFFFFFFFFFFF001LL;
LABEL_6:
      v45 = v10;
      v14 = 0;
      v43 = v11;
      v38 = v11;
      goto LABEL_7;
    }
LABEL_13:
    v14 = 1;
    goto LABEL_7;
  }
  if ( a2 != -1 )
  {
    LOWORD(v11) = 6;
    v38 = 6LL;
    v43 = 6LL;
    LOWORD(v10) = 4;
    v42 = v12 | a2 & 0xFFFFF | 0x3000000000000000LL;
    v45 = 4LL;
    v13 = ((unsigned __int16)a2 & 0xFF00 | ((a2 & 0xF0000 | ((unsigned __int64)(unsigned __int8)a2 << 8)) << 32) | 0x40000000000000LL) << 8;
    if ( !a7 )
    {
      v11 = 0x7FFFFFFFFFFFF007LL;
      v10 = 0x7FFFFFFFFFFFF005LL;
      goto LABEL_6;
    }
    goto LABEL_13;
  }
  LOWORD(v11) = -4093;
  v14 = 0;
  v38 = 0x7FFFFFFFFFFFF003LL;
  v43 = 0x7FFFFFFFFFFFF003LL;
LABEL_7:
  v15 = (__int64)a5;
  v16 = a5 || a6;
  v17 = 0LL;
  v30 = v16;
  v18 = 0LL;
  v31 = 0;
  v19 = a5 + 8;
  v35 = 0;
  v34 = 0;
  v41 = 0LL;
  RunRef = a5 + 8;
  do
  {
    if ( v14 )
    {
      v21 = *(_QWORD *)(a8 + 8 * v18);
      v17 = v21 >> 12;
      v41 = v21 >> 12;
      LODWORD(v22) = 9 * ((v21 >> 10) & 3);
      v23 = v21 & 0x3FF;
      if ( v23 )
      {
        _BitScanReverse64((unsigned __int64 *)&v22, v17 ^ (v17 + v23 * (1LL << v22)));
        LODWORD(v22) = v22 + 1;
        v17 &= ~((1LL << v22) - 1);
        v41 = v17;
      }
      v34 = v22;
      if ( (_DWORD)v22 )
      {
        v20 = 1;
        v17 |= (1LL << ((unsigned __int8)v22 - 1)) - 1;
        v41 = v17;
      }
      else
      {
        v20 = 0;
      }
      v34 = v20;
      v43 = (v17 << 12) | v11 & 0xFFE | v20 & 1;
    }
    else if ( (_DWORD)v18 )
    {
      goto LABEL_19;
    }
    HsaIommuSendCommand(v8, (unsigned __int64 *)&v42, 0);
    LOWORD(v11) = v43;
    LODWORD(v18) = v35;
    v15 = (__int64)a5;
    v19 = RunRef;
    v16 = v30;
    v38 = v43;
LABEL_19:
    if ( v16 && (v14 || !(_DWORD)v18) )
    {
      v40 = a6;
      if ( v15 )
      {
        v24 = *(_QWORD *)(v15 + 48);
        v25 = &v31;
        v37 = v19;
        v36 = &v31;
        v26 = *(_QWORD *)(v24 + 8);
        v33 = *(_DWORD *)(v15 + 60);
        v27 = *(_QWORD *)(v15 + 88);
        v39 = v26;
        v28 = *(_DWORD *)(v27 + 48) & 1;
      }
      else
      {
        LOBYTE(v28) = HalpIommuGetNextFlushDevice(a6, &v40, &v39, &v33, v32, &v37, &v36);
        v25 = v36;
      }
      if ( (_BYTE)v28 )
      {
        while ( 1 )
        {
          if ( !*v25 )
          {
            if ( !ExAcquireRundownProtection_0(v37) )
            {
              goto LABEL_46;
            }
            *v25 = 1;
          }
          v44 = (unsigned __int16)v39 | v13 & 0xFFFF000000FF0000uLL | ((((unsigned __int64)(unsigned __int16)v39 << 8) | (unsigned __int8)v33) << 24);
          if ( v14 )
          {
            v45 = (v17 << 12) | v10 & 0xFFE | v34 & 1;
          }
          HsaIommuSendCommand(a1, &v44, 0);
          LOWORD(v10) = v45;
          v13 = v44;
LABEL_46:
          if ( !a6 || !HalpIommuGetNextFlushDevice(a6, &v40, &v39, &v33, v32, &v37, &v36) )
          {
            LOWORD(v11) = v38;
            v17 = v41;
            break;
          }
          v25 = v36;
        }
      }
      v16 = v30;
      v8 = a1;
      LODWORD(v18) = v35;
    }
    v15 = (__int64)a5;
    v18 = (unsigned int)(v18 + 1);
    v35 = v18;
    v19 = a5 + 8;
  }
  while ( (unsigned int)v18 < a7 );
  HsaIommuWaitCommand(v8, 0);
  if ( v31 )
  {
    v37 = RunRef;
    ExReleaseRundownProtection_0(RunRef);
  }
  if ( a6 )
  {
    v40 = a6;
    while ( HalpIommuGetNextFlushDevice(a6, &v40, &v39, &v33, v32, &v37, &v36) )
    {
      if ( *v36 )
      {
        v29 = v37;
        *v36 = 0;
        ExReleaseRundownProtection_0(v29);
      }
    }
  }
}
