/*
 * XREFs of BasepConvertWin32AttributeList @ 0x180060C50
 * Callers:
 *     CreateRemoteThreadEx @ 0x180022B50 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x180024530 (CreateProcessInternalW.c)
 * Callees:
 *     BasepValidateExtendedFlagsAttribute @ 0x180061010 (BasepValidateExtendedFlagsAttribute.c)
 *     BasepConvertMitigationPolicyFlags @ 0x1800BC180 (BasepConvertMitigationPolicyFlags.c)
 */

__int64 BasepConvertWin32AttributeList(
        unsigned int *a1,
        char a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _BYTE *a6,
        _QWORD *a7,
        _QWORD *a8,
        __int64 a9,
        _QWORD *a10,
        __int64 a11,
        unsigned int *a12,
        ...)
{
  unsigned int *v12; // rdi
  char v13; // r9
  unsigned int v14; // eax
  _DWORD *v15; // r14
  int v17; // r10d
  unsigned int v18; // r15d
  int v19; // esi
  __int64 v20; // r13
  unsigned int v21; // r11d
  unsigned int *v22; // rdi
  unsigned int v23; // edx
  unsigned __int8 v24; // cf
  int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  __int64 v32; // r8
  int v33; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  __int16 v42; // dx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  _DWORD *v46; // rax
  unsigned __int8 v47; // al
  __int64 v48; // rdx
  unsigned int v49; // eax
  __int64 v50; // rax
  _QWORD *v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  NTSTATUS InformationProcess; // eax
  _QWORD *v55; // rcx
  int v56; // [rsp+30h] [rbp-18h] BYREF
  int v57; // [rsp+34h] [rbp-14h]
  unsigned int v58; // [rsp+90h] [rbp+48h]
  _DWORD *v60; // [rsp+A0h] [rbp+58h]
  __int64 ProcessInformation; // [rsp+F0h] [rbp+A8h] BYREF
  va_list ProcessInformationa; // [rsp+F0h] [rbp+A8h]
  va_list va1; // [rsp+F8h] [rbp+B0h] BYREF

  va_start(va1, a12);
  va_start(ProcessInformationa, a12);
  ProcessInformation = va_arg(va1, _QWORD);
  v60 = a3;
  v12 = a12;
  v13 = a2;
  v14 = a1[2];
  v15 = a3;
  v17 = 0;
  v18 = *a12;
  if ( v14 > a1[1] || v14 > 0xE )
    return 3221225485LL;
  v56 = 0;
  v19 = 0;
  v58 = 0;
  v20 = 0LL;
  v21 = 0;
  if ( !v14 )
    goto LABEL_21;
  while ( 1 )
  {
    v22 = &a1[6 * v21 + 6];
    v23 = *(unsigned __int16 *)v22;
    v24 = _bittest(&v19, v23);
    v57 = 1 << *(_WORD *)v22;
    v25 = *a1;
    if ( (!v24 & _bittest(&v25, v23)) == 0 || v13 && (*(_QWORD *)v22 & 0x10000LL) == 0 )
      break;
    LOBYTE(a3) = 1;
    if ( *(_QWORD *)v22 > 0x60001uLL )
      goto LABEL_68;
    v26 = *v22;
    if ( *v22 <= 0x2000B )
    {
      if ( v26 == 131083 )
      {
        if ( *((_QWORD *)v22 + 1) != 4LL )
          return (unsigned int)-1073741811;
        v46 = (_DWORD *)*((_QWORD *)v22 + 2);
        if ( *v46 )
        {
          switch ( *v46 )
          {
            case 1:
              v47 = 82;
              break;
            case 3:
              v47 = 49;
              break;
            case 2:
              v47 = 81;
              break;
            case 4:
              v47 = 65;
              break;
            case 5:
              v47 = 98;
              break;
            case 6:
              v47 = 33;
              break;
            case 7:
              v47 = 18;
              break;
            case 0xFFFFFFFF:
              InformationProcess = NtQueryInformationProcess(
                                     (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                     ProcessProtectionInformation,
                                     ProcessInformationa,
                                     1u,
                                     0LL);
              v21 = v58;
              v17 = InformationProcess;
              v47 = ProcessInformation;
              goto LABEL_49;
            default:
              return (unsigned int)-1073741811;
          }
        }
        else
        {
          v47 = 97;
        }
        LOBYTE(ProcessInformation) = v47;
LABEL_49:
        if ( v17 < 0 )
          return (unsigned int)v17;
        v48 = 32LL * v18;
        *(_QWORD *)(v48 + a11 + 32) = 0LL;
        *(_QWORD *)(v48 + a11 + 24) = v47;
        *(_QWORD *)(v48 + a11 + 8) = 393233LL;
        *(_QWORD *)(v48 + a11 + 16) = 1LL;
LABEL_51:
        ++v18;
        LOBYTE(a3) = 0;
        goto LABEL_15;
      }
      v35 = v26 - 0x20000;
      if ( !v35 )
      {
        if ( *((_QWORD *)v22 + 1) == 8LL )
        {
          v44 = 32LL * v18;
          *(_QWORD *)(v44 + a11 + 32) = 0LL;
          *(_QWORD *)(v44 + a11 + 8) = 393216LL;
          *(_QWORD *)(v44 + a11 + 16) = 8LL;
          v45 = **((_QWORD **)v22 + 2);
          *(_QWORD *)(v44 + a11 + 24) = v45;
          LOBYTE(a3) = 0;
          ++v18;
          *a7 = v45;
          goto LABEL_15;
        }
        goto LABEL_68;
      }
      v36 = v35 - 2;
      if ( !v36 )
      {
        if ( *((_QWORD *)v22 + 1) && (v22[2] & 7) == 0 )
        {
          v20 = 131083LL;
          *a6 = 1;
          goto LABEL_15;
        }
        goto LABEL_68;
      }
      v37 = v36 - 2;
      if ( !v37 )
      {
        if ( *((_QWORD *)v22 + 1) == 2LL )
        {
          v20 = 131085LL;
          goto LABEL_15;
        }
        goto LABEL_68;
      }
      v38 = v37 - 3;
      if ( !v38 )
      {
        if ( ((*((_QWORD *)v22 + 1) - 4LL) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
          return (unsigned int)-1073741811;
        v17 = BasepConvertMitigationPolicyFlags(&a1[6 * v21 + 6], a9, a3);
        if ( v17 < 0 )
          return (unsigned int)v17;
        v53 = 32LL * v18;
        *(_QWORD *)(v53 + a11 + 8) = 131088LL;
        *(_QWORD *)(v53 + a11 + 16) = 8LL;
        *(_QWORD *)(v53 + a11 + 32) = 0LL;
        *(_QWORD *)(v53 + a11 + 24) = v52;
        goto LABEL_51;
      }
      v39 = v38 - 1;
      if ( v39 )
      {
        v49 = v39 - 1;
        if ( !v49 )
        {
          if ( *((_QWORD *)v22 + 1) != 24LL )
            return (unsigned int)-1073741811;
          v50 = *((_QWORD *)v22 + 2);
          if ( *(_DWORD *)(v50 + 20) )
            return (unsigned int)-1073741811;
          v51 = a5;
          goto LABEL_57;
        }
        if ( v49 == 1 && *((_QWORD *)v22 + 1) == 8LL )
        {
          v50 = *((_QWORD *)v22 + 2);
          v51 = a8;
LABEL_57:
          LOBYTE(a3) = 0;
          *v51 = v50;
          goto LABEL_15;
        }
        goto LABEL_68;
      }
      v40 = *((_QWORD *)v22 + 1);
      if ( !v40 || (v40 & 1) != 0 || v40 >= 0xFFFF )
        goto LABEL_68;
      v41 = *((_QWORD *)v22 + 2);
      LOBYTE(a3) = 0;
      v42 = *((_QWORD *)v22 + 1);
      *(_WORD *)a4 = 0;
      *(_WORD *)(a4 + 2) = v40;
      *(_QWORD *)(a4 + 8) = v41;
      v21 = v58;
      if ( !*(_WORD *)(v41 + 2 * ((unsigned __int64)(unsigned __int16)v40 >> 1) - 2) )
        v42 = v40 - 2;
      *(_WORD *)a4 = v42;
    }
    else
    {
      v27 = v26 - 131084;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 65526;
          if ( v29 )
          {
            v30 = v29 - 2;
            if ( !v30 )
            {
              if ( v13 && *((_QWORD *)v22 + 1) == 4LL )
              {
                v20 = 196622LL;
                goto LABEL_15;
              }
              goto LABEL_68;
            }
            v31 = v30 - 1;
            if ( v31 )
            {
              if ( v31 == 196603 )
              {
                LOBYTE(a3) = 0;
                v17 = BasepValidateExtendedFlagsAttribute(&a1[6 * v21 + 6], &v56, a3);
                goto LABEL_15;
              }
LABEL_68:
              v17 = -1073741811;
              goto LABEL_15;
            }
            if ( !v13 || *((_QWORD *)v22 + 1) != 24LL )
              goto LABEL_68;
            v20 = 196623LL;
          }
          else
          {
            if ( !v13 || *((_QWORD *)v22 + 1) != 16LL )
              goto LABEL_68;
            v20 = 196620LL;
          }
        }
        else
        {
          if ( !*((_QWORD *)v22 + 1) || (v22[2] & 7) != 0 )
            goto LABEL_68;
          v20 = 131091LL;
        }
      }
      else
      {
        if ( *((_QWORD *)v22 + 1) != 8LL )
          goto LABEL_68;
        LOBYTE(a3) = 0;
        *a10 = **((_QWORD **)v22 + 2);
      }
    }
LABEL_15:
    if ( v17 < 0 )
      return (unsigned int)v17;
    v19 |= v57;
    if ( (_BYTE)a3 )
    {
      v43 = 32LL * v18++;
      *(_QWORD *)(v43 + a11 + 8) = v20;
      *(_QWORD *)(v43 + a11 + 16) = *((_QWORD *)v22 + 1);
      *(_QWORD *)(v43 + a11 + 32) = 0LL;
      *(_QWORD *)(v43 + a11 + 24) = *((_QWORD *)v22 + 2);
    }
    v58 = ++v21;
    if ( v21 >= a1[2] )
      goto LABEL_19;
    v13 = a2;
  }
  v17 = -1073741811;
LABEL_19:
  if ( v17 >= 0 )
  {
    v12 = a12;
    v15 = v60;
LABEL_21:
    v32 = *a1;
    if ( ((unsigned __int8)v32 & (unsigned __int8)~(_BYTE)v19 & 2) != 0 )
    {
      v55 = (_QWORD *)*((_QWORD *)a1 + 2);
      if ( *v55 == 393217LL )
        v17 = BasepValidateExtendedFlagsAttribute(v55, &v56, v32);
      else
        v17 = -1073741811;
      if ( v17 >= 0 )
      {
        v19 |= 2u;
        goto LABEL_22;
      }
    }
    else
    {
LABEL_22:
      if ( (~v19 & (unsigned int)v32) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        v33 = v56;
        *v12 = v18;
        *v15 = v33;
      }
    }
  }
  return (unsigned int)v17;
}
