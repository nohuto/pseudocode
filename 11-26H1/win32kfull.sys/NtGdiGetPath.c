/*
 * XREFs of NtGdiGetPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 */

__int64 __fastcall NtGdiGetPath(__int64 a1, __int64 a2, char *a3, unsigned int a4)
{
  __int64 v4; // rsi
  unsigned int v7; // edi
  __int64 v8; // r9
  ULONG v9; // ecx
  int v11; // eax
  char *v12; // r12
  char *v13; // rsi
  int v14; // r14d
  char *v15; // r8
  char v16; // cl
  char v17; // dl
  __int128 v18; // [rsp+28h] [rbp-130h] BYREF
  __int64 v19; // [rsp+38h] [rbp-120h] BYREF
  int v20; // [rsp+40h] [rbp-118h] BYREF
  __int64 v21; // [rsp+48h] [rbp-110h]
  DC *v22[19]; // [rsp+C0h] [rbp-98h] BYREF

  v4 = a4;
  v7 = -1;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v22, a1);
  if ( !v22[0] || (int)v4 < 0 )
  {
    goto LABEL_5;
  }
  if ( !(unsigned int)DC::bInactive(v22[0]) )
  {
    v9 = 1003;
    goto LABEL_6;
  }
  DC::QuickInitXform(v8, (__int64)&v19, 1026LL);
  if ( !v19 )
  {
LABEL_5:
    v9 = 87;
LABEL_6:
    EngSetLastError(v9);
    goto LABEL_9;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)&v20, *((struct HPATH__ **)v22[0] + 25));
  if ( !v21 )
  {
    EngSetLastError(0x57u);
    goto LABEL_8;
  }
  v11 = EPATHOBJ::cTotalPts((EPATHOBJ *)&v20);
  v7 = v11;
  if ( (_DWORD)v4 )
  {
    if ( (int)v4 >= v11 && (unsigned __int64)(int)v4 <= 0x1FFFFFFF )
    {
      v18 = 0LL;
      v20 &= ~8u;
      *(_QWORD *)(v21 + 80) = *(_QWORD *)(v21 + 32);
      GreProbeForWriteToUntrustedVa(a2, 8LL * (int)v4, 4LL);
      GreProbeForWriteToUntrustedVa((__int64)a3, (int)v4, 4LL);
      v12 = a3;
      v13 = &a3[v4];
      while ( 1 )
      {
        v14 = EPATHOBJ::bEnum((__int64)&v20, (__int64)&v18);
        if ( DWORD1(v18) )
        {
          if ( !(unsigned __int8)EXFORMOBJ::bXform((__int64)&v19, *((__int64 *)&v18 + 1), a2, DWORD1(v18)) )
          {
            EngSetLastError(0x216u);
            v7 = -1;
            goto LABEL_8;
          }
          a2 += 8LL * DWORD1(v18);
          v15 = &a3[DWORD1(v18)];
          v16 = v18;
          if ( (v18 & 1) != 0 && a3 < v13 )
          {
            *a3++ = 6;
            v16 = v18;
          }
          v17 = (v16 & 0x10) != 0 ? 4 : 2;
          if ( v15 <= v13 )
          {
            while ( a3 < v15 )
            {
              *a3++ = v17;
              v16 = v18;
            }
          }
          if ( (v16 & 8) != 0 && a3 > v12 && a3 <= v13 )
          {
            *(a3 - 1) |= 1u;
          }
        }
        if ( !v14 )
        {
          goto LABEL_8;
        }
      }
    }
    EngSetLastError(0x57u);
    v7 = -1;
  }
LABEL_8:
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&v20);
LABEL_9:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v22);
  return v7;
}
