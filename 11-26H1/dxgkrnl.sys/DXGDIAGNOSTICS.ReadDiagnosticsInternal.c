/*
 * XREFs of ?ReadDiagnosticsInternal@DXGDIAGNOSTICS@@AEBAJIIQEAEPEAI@Z
 * Callers:
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 *     ?WriteDiagnosticEntryInternal@DXGDIAGNOSTICS@@AEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ?CopyFromBuffer@DXGDIAGNOSTICS@@AEBAXIIQEAE@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DXGDIAGNOSTICS::ReadDiagnosticsInternal(
        DXGDIAGNOSTICS *this,
        int a2,
        unsigned int a3,
        unsigned __int8 *const a4,
        unsigned int *a5)
{
  __int64 v5; // rbp
  unsigned int *v7; // r8
  int v8; // r11d
  unsigned int v9; // r15d
  bool v11; // zf
  unsigned int v12; // edi
  unsigned int v13; // r10d
  size_t v14; // r8
  const void *v15; // rdx
  unsigned __int8 *v16; // rcx
  int v17; // ebx
  unsigned int v19; // r12d
  unsigned int v20; // esi
  unsigned int v21; // r10d
  __int64 v22; // rdx
  _OWORD *v23; // rcx
  int v24; // eax
  size_t v25; // rbx
  unsigned int v26; // ebx
  unsigned __int8 *v28; // [rsp+28h] [rbp-A0h]
  unsigned int v29; // [rsp+30h] [rbp-98h]
  unsigned int v30; // [rsp+48h] [rbp-80h]
  _OWORD v31[2]; // [rsp+50h] [rbp-78h] BYREF
  __int128 v32; // [rsp+70h] [rbp-58h]

  v5 = *((unsigned int *)this + 8);
  v7 = a5;
  v8 = a2;
  v9 = *((_DWORD *)this + 9);
  v28 = a4;
  v11 = v9 == (_DWORD)v5;
  if ( v9 < (unsigned int)v5 )
  {
    v9 += *((_DWORD *)this + 4);
    v11 = v9 == (_DWORD)v5;
  }
  if ( v11 )
  {
    v12 = 0;
    goto LABEL_11;
  }
  v12 = 0;
  if ( a2 == -1 )
  {
    if ( v9 > (unsigned int)v5 )
    {
      v13 = *((_DWORD *)this + 4);
      v12 = v9 - v5;
      v14 = v9 - (unsigned int)v5;
      if ( v9 - (unsigned int)v5 > a3 )
      {
        v14 = a3;
      }
      v15 = (const void *)(*((_QWORD *)this + 7) + v5);
      v16 = a4;
      v17 = v14 + v5;
      if ( (int)v14 + (int)v5 > v13 )
      {
        memmove(a4, v15, v13 - (unsigned int)v5);
        v24 = *((_DWORD *)this + 4);
        v15 = (const void *)*((_QWORD *)this + 7);
        v16 = &v28[(unsigned int)(v24 - v5)];
        v14 = (unsigned int)(v17 - v24);
      }
      memmove(v16, v15, v14);
    }
    goto LABEL_11;
  }
  v19 = 0;
  v20 = 0;
  if ( (unsigned int)v5 >= v9 )
  {
    goto LABEL_11;
  }
  while ( 1 )
  {
    v21 = *((_DWORD *)this + 4);
    v22 = (unsigned int)v5 % v21;
    v23 = (_OWORD *)(v22 + *((_QWORD *)this + 7));
    v30 = (unsigned int)v5 % v21;
    v31[0] = 0LL;
    v29 = (unsigned int)v5 % v21 + 48;
    v32 = 0LL;
    if ( v29 > v21 )
    {
      v25 = v21 - (unsigned int)v22;
      memmove(v31, v23, v25);
      memmove((char *)v31 + v25, *((const void **)this + 7), v29 - *((_DWORD *)this + 4));
      a4 = v28;
      LODWORD(v22) = v30;
      v7 = a5;
      v8 = a2;
    }
    else
    {
      v31[0] = *v23;
      v32 = v23[2];
    }
    if ( SDWORD1(v32) < 0 || (DWORD1(v32) & 0x7FFFFFFF) == v8 )
    {
      break;
    }
    if ( v20 )
    {
      v26 = v20;
      if ( a3 < v20 )
      {
        v26 = a3;
      }
      if ( v26 )
      {
        DXGDIAGNOSTICS::CopyFromBuffer(this, v19, v26, a4);
        v8 = a2;
        a4 = &v28[v26];
        v28 = a4;
        a3 -= v26;
      }
      v12 += v20;
      v20 = 0;
    }
LABEL_21:
    LODWORD(v5) = DWORD1(v31[0]) + v5;
    v7 = a5;
    if ( (unsigned int)v5 >= v9 )
    {
      goto LABEL_22;
    }
  }
  if ( v20 )
  {
    LODWORD(v22) = v19;
  }
  v20 += DWORD1(v31[0]);
  v19 = v22;
  if ( v20 < a3 || v7 )
  {
    goto LABEL_21;
  }
LABEL_22:
  if ( v20 )
  {
    if ( a3 )
    {
      if ( v20 <= a3 )
      {
        a3 = v20;
      }
      DXGDIAGNOSTICS::CopyFromBuffer(this, v19, a3, a4);
    }
    v12 += v20;
  }
LABEL_11:
  if ( a5 )
  {
    *a5 = v12;
  }
  return 0LL;
}
