/*
 * XREFs of BcpDisplayCriticalStringCentered
 * Callers:
 *     BcpDisplayErrorInformationModernized
 *     BcpDisplayProgressModernized
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     BcpPrintSpaces
 *     BcpSetCursorPosition
 *     BgpDisplayCharacterEx
 *     BgpFoGetStringAdvanceWidth
 *     BgpRasGetGlyphAdvanceWidth
 */

__int64 __fastcall BcpDisplayCriticalStringCentered(unsigned __int16 *a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // r15
  int v5; // r13d
  unsigned int v6; // esi
  unsigned int v7; // r14d
  unsigned int v8; // r12d
  int v9; // ebx
  unsigned int v10; // edi
  __int64 v11; // r9
  unsigned __int16 *v12; // r10
  char v13; // r11
  unsigned int v14; // r8d
  char v15; // r11
  unsigned __int16 *v16; // r10
  unsigned int v17; // ebx
  unsigned int v18; // ecx
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // r12d
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // r12
  unsigned int v26; // eax
  unsigned int v27; // r9d
  unsigned __int64 v29; // [rsp+40h] [rbp-38h]
  unsigned int v30; // [rsp+50h] [rbp-28h]
  unsigned int v31; // [rsp+54h] [rbp-24h]
  unsigned int v32; // [rsp+58h] [rbp-20h]
  unsigned int *v33; // [rsp+60h] [rbp-18h]
  unsigned int v35; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v36; // [rsp+D0h] [rbp+58h] BYREF
  int v37; // [rsp+D8h] [rbp+60h] BYREF

  v4 = 21LL * a4;
  v37 = 0;
  v35 = 0;
  v36 = 0;
  if ( BcpTextBoxLeftEdgeOverride )
  {
    v5 = *(_DWORD *)BcpTextBoxLeftEdgeOverride;
  }
  else
  {
    v5 = dword_140E0F130[v4 + 4] + dword_140E0F130[v4 + 20];
  }
  if ( BcpTextBoxRightEdgeOverride )
  {
    v6 = *(_DWORD *)BcpTextBoxRightEdgeOverride;
  }
  else
  {
    v6 = dword_140E0F130[v4 + 4] + dword_140E0F130[v4 + 6] + dword_140E0F130[v4 + 20];
  }
  v7 = HIDWORD(BcpCursor);
  v8 = BcpCursor;
  v9 = dword_140EF03F0;
  *(_DWORD *)(*(_QWORD *)(qword_140E3EE20 + 24) + 56LL) = a2;
  *(_DWORD *)(qword_140E3EE20 + 8) = a2;
  v10 = dword_140E0F130[v4 + 4] + dword_140E0F130[v4 + 20];
  BcpSetCursorPosition(v10, v7, 0LL);
  v33 = (unsigned int *)(v11 + 40);
  if ( (int)BgpFoGetStringAdvanceWidth(v11 + 40, v12, &v36) < 0 || v10 + v36 <= v6 )
  {
    if ( v8 < v36 >> 1 )
    {
      v10 = -1;
      v17 = v9 - v7;
      goto LABEL_44;
    }
    v13 = 0;
    v10 = v8 - (v36 >> 1);
  }
  else
  {
    v13 = 1;
  }
  LOBYTE(v36) = v13;
  BcpSetCursorPosition(v10, v7, 0LL);
  v16 = a1;
  v17 = v9 - v7;
  v30 = v14;
  if ( (int)v17 <= 0 )
  {
    v17 = 0;
  }
  v18 = 0;
  v31 = 0;
  v32 = *v33;
  if ( *a1 >> 1 )
  {
    while ( 1 )
    {
      v19 = (__int64)&BcpWorkspace;
      if ( v15 && v18 <= v14 )
      {
        v20 = v14;
        v21 = 0;
        v31 = v14;
        while ( 1 )
        {
          v22 = *(unsigned __int16 *)(*((_QWORD *)v16 + 1) + 2 * v20);
          if ( (unsigned int)v22 <= 0x20 )
          {
            v23 = 0x100002401LL;
            if ( _bittest64(&v23, v22) )
            {
              break;
            }
          }
          if ( (int)BgpRasGetGlyphAdvanceWidth(
                      (__int64)v33,
                      v22,
                      &v37,
                      (__int64)&BcpWorkspace,
                      (__int128 *)&BcpWorkspace) < 0 )
          {
            goto LABEL_44;
          }
          v21 += v37;
          v19 = (__int64)&BcpWorkspace;
          v16 = a1;
          v20 = ++v31;
          if ( v6 < v21 + v10 )
          {
            v19 = (__int64)&BcpWorkspace;
            if ( v17 )
            {
              if ( v10 < v6 )
              {
                v24 = BcpPrintSpaces((__int64 *)qword_140E3EE20, v10, v6, v7, v32, &v35);
                v19 = (unsigned int)v24;
                if ( v24 < 0 )
                {
                  goto LABEL_44;
                }
                if ( v17 < v35 )
                {
                  v17 = v35;
                }
              }
              v16 = a1;
              v10 = v5;
              v7 += v17 + dword_140E0F130[v4 + 10];
              v17 = 0;
              break;
            }
          }
        }
        v14 = v30;
      }
      v25 = v14;
      if ( (int)BgpRasGetGlyphAdvanceWidth(
                  (__int64)v33,
                  *(_WORD *)(*((_QWORD *)v16 + 1) + 2LL * v14),
                  &v37,
                  v19,
                  (__int128 *)&BcpWorkspace) < 0 )
      {
        goto LABEL_44;
      }
      if ( v6 >= v10 + v37 )
      {
        break;
      }
      if ( v10 < v6 )
      {
        if ( (int)BcpPrintSpaces((__int64 *)qword_140E3EE20, v10, v6, v7, v32, &v35) < 0 )
        {
          goto LABEL_44;
        }
        if ( v17 < v35 )
        {
          v17 = v35;
        }
      }
      v16 = a1;
      v10 = v5;
      v26 = v17 + dword_140E0F130[v4 + 10];
      v17 = 0;
      v7 += v26;
      if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v25) != 32 )
      {
        goto LABEL_38;
      }
LABEL_41:
      v14 = v30 + 1;
      v18 = v31;
      v15 = v36;
      v30 = v14;
      if ( v14 >= *v16 >> 1 )
      {
        goto LABEL_44;
      }
    }
    v16 = a1;
LABEL_38:
    if ( (int)BgpDisplayCharacterEx(
                *(_WORD *)(*((_QWORD *)v16 + 1) + 2 * v25),
                (__int64 *)qword_140E3EE20,
                v10,
                v7,
                v32,
                0xFFFFFFFF,
                &v37,
                &v35,
                v29) < 0 )
    {
      goto LABEL_44;
    }
    v10 += v37;
    v16 = a1;
    if ( v35 > v17 )
    {
      v17 = v35;
    }
    goto LABEL_41;
  }
LABEL_44:
  v36 = v7 + v17;
  BcpSetCursorPosition(v10, v7, (int *)&v36);
  return v27;
}
