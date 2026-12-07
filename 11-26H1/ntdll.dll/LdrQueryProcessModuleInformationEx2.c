/*
 * XREFs of LdrQueryProcessModuleInformationEx2
 * Callers:
 *     RtlQueryProcessModuleInformation
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrQueryInLoadOrderModuleList
 *     LdrQueryInLoadOrderModuleList32
 *     LdrQueryModuleInfoFromLdrEntry
 *     LdrQueryModuleInfoFromLdrEntry32
 *     LdrQueryModuleInfoLocalLoaderLock
 *     LdrQueryModuleInfoLocalLoaderUnlock
 *     LdrQueryNextListEntry
 *     LdrQueryNextListEntry32
 *     RtlEndStrongEnumerationHashTable
 */

__int64 __fastcall LdrQueryProcessModuleInformationEx2(
        _QWORD *a1,
        __int64 a2,
        _WORD *a3,
        unsigned int a4,
        unsigned int *a5)
{
  _QWORD *v5; // r13
  unsigned int v6; // r12d
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  int v10; // esi
  int v11; // edi
  int i; // eax
  _WORD *v13; // r15
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // r15
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(__int64, __int64, _WORD *, __int64, __int64 *); // rax
  _WORD *v22; // r8
  bool v23; // zf
  unsigned int v25; // [rsp+34h] [rbp-B4h] BYREF
  int v26; // [rsp+38h] [rbp-B0h]
  __int64 v27; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-A0h]
  int v29; // [rsp+50h] [rbp-98h]
  __int64 v30; // [rsp+58h] [rbp-90h] BYREF
  __int64 v31; // [rsp+60h] [rbp-88h] BYREF
  __int64 v32; // [rsp+68h] [rbp-80h] BYREF
  __int64 v33; // [rsp+70h] [rbp-78h] BYREF
  __int64 v34; // [rsp+78h] [rbp-70h] BYREF
  __int64 v35; // [rsp+80h] [rbp-68h] BYREF
  __int64 v36; // [rsp+88h] [rbp-60h] BYREF
  __int64 v37; // [rsp+90h] [rbp-58h] BYREF
  unsigned __int64 v38; // [rsp+98h] [rbp-50h]
  int v39; // [rsp+A0h] [rbp-48h]
  _WORD *v40; // [rsp+A8h] [rbp-40h]
  __int16 v41; // [rsp+F0h] [rbp+8h] BYREF
  __int64 v42; // [rsp+F8h] [rbp+10h]
  _WORD *v43; // [rsp+100h] [rbp+18h]
  unsigned int v44; // [rsp+108h] [rbp+20h]

  v44 = a4;
  v43 = a3;
  v42 = a2;
  v5 = a1;
  v25 = 0;
  v6 = 2;
  v26 = 2;
  v30 = 0LL;
  v31 = 0LL;
  v41 = 0;
  if ( a4 >= 2 )
  {
    *a3 = 0;
    v7 = 0;
  }
  else
  {
    v7 = -1073741820;
    v43 = 0LL;
  }
  if ( a1 )
  {
    v8 = a2 & 2;
    v28 = v8;
    if ( (a2 & 2) == 0 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v8 = a2 & 2;
  }
  v28 = v8;
  v5 = &LdrpLocalProcess;
LABEL_6:
  v9 = 0LL;
  v38 = 0LL;
  while ( v9 < (unsigned __int64)(a2 & 1) + 1 )
  {
    v27 = 0LL;
    v10 = LdrpQueryProcessModuleInformationLoopDetectorCount;
    v11 = 1;
    if ( a5 )
    {
      *a5 = v6;
    }
    if ( v8 )
    {
      funcs_18008CB95[5 * v9]();
    }
    i = ((__int64 (__fastcall *)(_QWORD *, __int64 *, __int64 *))funcs_18008CBBE[5 * v9])(v5, &v30, &v31);
    if ( i >= 0 )
    {
      if ( !v30 )
      {
        goto LABEL_50;
      }
      for ( i = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64 *))*(&funcs_18008CBED + 5 * v9))(v5, v30, &v27);
            i >= 0;
            i = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64 *))*(&funcs_18008CBED + 5 * v9))(v5, v27, &v27) )
      {
        if ( v27 == v30 )
        {
          goto LABEL_50;
        }
        if ( !v10 )
        {
          v7 = -1073741271;
          goto LABEL_50;
        }
        v39 = --v10;
        v6 += 320 * v11;
        v26 = v6;
        v11 = 1;
        v29 = 1;
        if ( v44 < v6 )
        {
          v7 = -1073741820;
          continue;
        }
        v13 = v43;
        *v43 = 320;
        i = (*(&funcs_18008CC85 + 5 * v9))((int)v5, (int)(v13 + 4), v27, v31, v42);
        if ( i < 0 )
        {
          break;
        }
        v14 = *((_QWORD *)v13 + 3);
        if ( !v14 )
        {
          v11 = 0;
          v29 = 0;
          continue;
        }
        v32 = 0LL;
        v15 = ((__int64 (__fastcall *)(_QWORD, __int64, unsigned int *, __int64, __int64 *))v5[1])(
                *v5,
                v14 + 60,
                &v25,
                4LL,
                &v32);
        if ( v15 >= 0 )
        {
          v15 = -2147483635;
          if ( v32 == 4 )
          {
            v15 = 0;
          }
        }
        if ( v15 < 0 )
        {
LABEL_44:
          v7 = v15;
          goto LABEL_50;
        }
        v16 = v25 + *((_QWORD *)v13 + 3);
        v33 = 0LL;
        v17 = ((__int64 (__fastcall *)(_QWORD, __int64, _WORD *, __int64, __int64 *))v5[1])(
                *v5,
                v16 + 8,
                v43 + 154,
                4LL,
                &v33);
        if ( v17 < 0 )
        {
          v7 = v17;
          goto LABEL_50;
        }
        if ( v33 != 4 )
        {
          goto LABEL_27;
        }
        v34 = 0LL;
        v18 = ((__int64 (__fastcall *)(_QWORD, __int64, _WORD *, __int64, __int64 *))v5[1])(
                *v5,
                v16 + 88,
                v43 + 152,
                4LL,
                &v34);
        if ( v18 < 0 )
        {
          v7 = v18;
          goto LABEL_50;
        }
        if ( v34 != 4 )
        {
          goto LABEL_27;
        }
        v35 = 0LL;
        v19 = ((__int64 (__fastcall *)(_QWORD, __int64, __int16 *, __int64, __int64 *))v5[1])(
                *v5,
                v16 + 24,
                &v41,
                2LL,
                &v35);
        if ( v19 < 0 )
        {
          v7 = v19;
          goto LABEL_50;
        }
        if ( v35 != 2 )
        {
LABEL_27:
          v7 = -2147483635;
          goto LABEL_50;
        }
        v20 = *v5;
        v21 = (__int64 (__fastcall *)(__int64, __int64, _WORD *, __int64, __int64 *))v5[1];
        v22 = v43 + 156;
        if ( v41 == 267 )
        {
          v36 = 0LL;
          v15 = v21(v20, v16 + 52, v22, 4LL, &v36);
          if ( v15 >= 0 )
          {
            v23 = v36 == 4;
LABEL_41:
            v15 = -2147483635;
            if ( v23 )
            {
              v15 = 0;
            }
          }
        }
        else
        {
          v37 = 0LL;
          v15 = v21(v20, v16 + 48, v22, 8LL, &v37);
          if ( v15 >= 0 )
          {
            v23 = v37 == 8;
            goto LABEL_41;
          }
        }
        if ( v15 < 0 )
        {
          goto LABEL_44;
        }
        v43 += 160;
        v40 = v43;
        *v43 = 0;
      }
    }
    v7 = i;
LABEL_50:
    v8 = v28;
    if ( v28 )
    {
      funcs_18008CF4B[5 * v9]();
      v8 = v28;
    }
    if ( a5 )
    {
      *a5 = v6;
    }
    v38 = ++v9;
    LOBYTE(a2) = v42;
  }
  return v7;
}
