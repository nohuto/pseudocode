/*
 * XREFs of NtGdiPolyTextOutW
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepPolyTextOutW@@YAHAEAVXDCOBJ@@PEAUtagPOLYTEXTW@@IK@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     memmove
 */

__int64 __fastcall NtGdiPolyTextOutW(__int64 a1, _QWORD *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v6; // edi
  unsigned int v7; // r14d
  struct tagPOLYTEXTW *v8; // r15
  unsigned int i; // edx
  __int64 v10; // rax
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // r13
  char *v17; // r11
  unsigned int j; // ebx
  __int64 v19; // r8
  UINT n; // edx
  __int64 pdx; // r10
  __int64 v22; // rdx
  unsigned int v23; // r9d
  unsigned __int64 v24; // r14
  unsigned int k; // ebx
  __int64 v26; // rax
  __int64 lpstr; // r8
  unsigned __int64 v28; // r14
  __int64 SessionState; // rax
  char *v31; // [rsp+50h] [rbp-F8h]
  __int64 v32; // [rsp+58h] [rbp-F0h]
  _BYTE v33[64]; // [rsp+60h] [rbp-E8h] BYREF
  POINTL *v34[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v6 = 1;
  v7 = 56 * a3;
  v8 = 0LL;
  if ( a3 > 0xB2924 )
  {
    v6 = 0;
  }
  else
  {
    GreProbeForReadFromUntrustedVa((__int64)a2, 56LL * a3, 4LL);
    for ( i = 0; i < a3; ++i )
    {
      v10 = 7LL * i;
      v11 = a2[v10 + 1];
      v12 = v7;
      v7 += 2 * v11;
      if ( v11 > 0x1388000 || v7 < v12 )
      {
        goto LABEL_18;
      }
      if ( a2[v10 + 6] )
      {
        v13 = 4 * v11;
        if ( (a2[v10 + 3] & 0x2000) != 0 )
        {
          if ( 2 * v11 > 0x9C4000 )
          {
            v6 = 0;
          }
          v13 = 8 * v11;
        }
        else if ( v11 > 0x9C4000 )
        {
          v6 = 0;
        }
        v14 = v7;
        v7 += v13;
        if ( !v6 || v7 < v14 )
        {
          goto LABEL_18;
        }
      }
      if ( v11 && !a2[7 * i + 2] )
      {
LABEL_18:
        v6 = 0;
        break;
      }
    }
  }
  if ( v6 && v7 )
  {
    if ( v7 <= 0x2710000 )
    {
      v8 = (struct tagPOLYTEXTW *)AllocFreeTmpBuffer(v7);
    }
    if ( v8 )
    {
      memmove(v8, a2, 56LL * a3);
      v16 = (unsigned __int64)&v8[a3];
      v17 = (char *)v8 + v7;
      v31 = v17;
      for ( j = 0; j < a3; ++j )
      {
        v19 = j;
        n = v8[v19].n;
        if ( n )
        {
          pdx = (__int64)v8[v19].pdx;
          if ( pdx )
          {
            v22 = 4 * n;
            v15 = 56LL * j;
            v23 = *(UINT *)((char *)&v8->n + v15);
            if ( (v8[v19].uiFlags & 0x2000) != 0 )
            {
              if ( v23 > 0x4E2000 )
              {
                v6 = 0;
              }
              v22 = (unsigned int)(2 * v22);
            }
            else if ( v23 > 0x9C4000 )
            {
              v6 = 0;
            }
            v24 = v22 + v16;
            if ( !v6 || v24 < v16 || v24 > (unsigned __int64)v17 )
            {
LABEL_50:
              v6 = 0;
              goto LABEL_51;
            }
            GreProbeAndReadFromUntrustedVa(v16, v22, pdx, v22, 4LL);
            v15 = 56LL * j;
            *(int **)((char *)&v8->pdx + v15) = (int *)v16;
            v16 = v24;
            v17 = v31;
          }
        }
      }
      for ( k = 0; k < a3; ++k )
      {
        v26 = k;
        v32 = v26 * 56;
        v15 = v8[v26].n;
        if ( (_DWORD)v15 )
        {
          lpstr = (__int64)v8[v26].lpstr;
          if ( !lpstr )
          {
            goto LABEL_50;
          }
          v28 = (unsigned int)(2 * v15) + v16;
          if ( (unsigned int)v15 > 0x1388000 || v28 < v16 || v28 > (unsigned __int64)v17 )
          {
            goto LABEL_50;
          }
          GreProbeAndReadFromUntrustedVa(v16, (unsigned int)(2 * v15), lpstr, (unsigned int)(2 * v15), 2LL);
          *(LPCWSTR *)((char *)&v8->lpstr + v32) = (LPCWSTR)v16;
          v16 = v28;
          v17 = v31;
        }
      }
LABEL_51:
      if ( v6 )
      {
        SessionState = W32GetSessionState(v15);
        EUDCCountRegion::EUDCCountRegion(
          (EUDCCountRegion *)v33,
          (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
        if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v33) )
        {
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v34, a1);
          if ( v34[0] )
          {
            v6 = GrepPolyTextOutW(v34, v8, a3, a4);
          }
          else
          {
            EngSetLastError(6u);
            v6 = 0;
          }
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v34);
        }
        else
        {
          EngSetLastError(0x15u);
          v6 = 0;
        }
        EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v33);
      }
      FreeTmpBuffer((__int64)v8);
    }
    else
    {
      return 0;
    }
  }
  return v6;
}
