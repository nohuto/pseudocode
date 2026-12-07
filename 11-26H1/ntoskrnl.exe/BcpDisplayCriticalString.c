/*
 * XREFs of BcpDisplayCriticalString
 * Callers:
 *     BcpDisplayErrorInformation
 *     BcpDisplayErrorInformationModernized
 *     BcpDisplayProgress
 *     BgpDisplaySafeToPowerOffScreen
 *     BgpFwDisplayBugCheckScreen
 * Callees:
 *     BcpPrintSpaces
 *     BcpSetCursorPosition
 *     BgpDisplayCharacterEx
 *     BgpFoGetStringAdvanceWidth
 *     BgpRasGetGlyphAdvanceWidth
 */

__int64 __fastcall BcpDisplayCriticalString(unsigned __int16 *a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // r15
  unsigned __int16 *v5; // r13
  int v6; // r12d
  unsigned int v7; // esi
  unsigned int v8; // edi
  unsigned int v9; // r14d
  int v10; // ebx
  __int64 v11; // rcx
  int StringAdvanceWidth; // eax
  bool v13; // cl
  unsigned int v14; // ebx
  __int64 v15; // r9
  unsigned int v16; // eax
  unsigned int v17; // r8d
  __int64 v18; // rcx
  int v19; // r13d
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r10
  unsigned int v24; // eax
  bool v25; // cf
  unsigned int v26; // r9d
  unsigned __int64 v28; // [rsp+40h] [rbp-38h]
  bool v29; // [rsp+50h] [rbp-28h]
  unsigned int v30; // [rsp+54h] [rbp-24h]
  unsigned int v31; // [rsp+58h] [rbp-20h]
  unsigned int *v32; // [rsp+60h] [rbp-18h]
  __int64 v33; // [rsp+68h] [rbp-10h]
  int v35; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v36; // [rsp+D0h] [rbp+58h] BYREF
  int v37; // [rsp+D8h] [rbp+60h] BYREF

  v4 = 21LL * a4;
  v5 = a1;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  if ( BcpTextBoxLeftEdgeOverride )
  {
    v6 = *(_DWORD *)BcpTextBoxLeftEdgeOverride;
  }
  else
  {
    v6 = dword_140E0F130[v4 + 4] + dword_140E0F130[v4 + 8];
  }
  if ( BcpTextBoxRightEdgeOverride )
  {
    v7 = *(_DWORD *)BcpTextBoxRightEdgeOverride;
  }
  else
  {
    v7 = dword_140E0F130[v4 + 4] + dword_140E0F130[v4 + 6] + dword_140E0F130[v4 + 8];
  }
  v8 = BcpCursor;
  v9 = HIDWORD(BcpCursor);
  v10 = dword_140EF03F0;
  v11 = *(_QWORD *)(qword_140E3EE20 + 24);
  v29 = 0;
  *(_DWORD *)(v11 + 56) = a2;
  *(_DWORD *)(qword_140E3EE20 + 8) = a2;
  v32 = (unsigned int *)(v11 + 40);
  StringAdvanceWidth = BgpFoGetStringAdvanceWidth(v11 + 40, v5, &v37);
  v13 = 0;
  if ( StringAdvanceWidth >= 0 )
  {
    v13 = v8 + v37 > v7;
    v29 = v13;
  }
  v14 = v10 - v9;
  if ( (int)v14 <= 0 )
  {
    v14 = 0;
  }
  if ( *v5 >> 1 )
  {
    v15 = (__int64)v32;
    v31 = *v32;
    v16 = 0;
    v17 = 0;
    v30 = 0;
    v37 = 0;
    while ( 1 )
    {
      if ( v13 && v16 <= v17 )
      {
        v18 = v17;
        v19 = 0;
        v30 = v17;
        while ( 1 )
        {
          v20 = *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 2 * v18);
          if ( (unsigned int)v20 <= 0x20 )
          {
            v21 = 0x100002401LL;
            if ( _bittest64(&v21, v20) )
            {
              break;
            }
          }
          if ( (int)BgpRasGetGlyphAdvanceWidth(v15, v20, &v35, v15, (__int128 *)&BcpWorkspace) < 0 )
          {
            goto LABEL_41;
          }
          v19 += v35;
          v15 = (__int64)v32;
          v18 = ++v30;
          if ( v7 < v8 + v19 && v14 )
          {
            if ( v8 < v7 )
            {
              v22 = BcpPrintSpaces((__int64 *)qword_140E3EE20, v8, v7, v9, v31, &v36);
              v15 = (unsigned int)v22;
              if ( v22 < 0 )
              {
                goto LABEL_41;
              }
              if ( v14 < v36 )
              {
                v14 = v36;
              }
            }
            v8 = v6;
            v9 += v14 + dword_140E0F130[v4 + 10];
            v14 = 0;
            break;
          }
        }
        v17 = v37;
        v5 = a1;
      }
      v33 = v17;
      if ( (int)BgpRasGetGlyphAdvanceWidth(
                  (__int64)v32,
                  *(_WORD *)(*((_QWORD *)v5 + 1) + 2LL * v17),
                  &v35,
                  v15,
                  (__int128 *)&BcpWorkspace) < 0 )
      {
        break;
      }
      if ( v7 >= v8 + v35 )
      {
        v23 = v33;
      }
      else
      {
        if ( v8 < v7 )
        {
          if ( (int)BcpPrintSpaces((__int64 *)qword_140E3EE20, v8, v7, v9, v31, &v36) < 0 )
          {
            break;
          }
          if ( v14 < v36 )
          {
            v14 = v36;
          }
        }
        v23 = v33;
        v8 = v6;
        v24 = v14 + dword_140E0F130[v4 + 10];
        v14 = 0;
        v9 += v24;
        if ( *(_WORD *)(*((_QWORD *)v5 + 1) + 2 * v33) == 32 )
        {
          goto LABEL_40;
        }
      }
      if ( (int)BgpDisplayCharacterEx(
                  *(_WORD *)(*((_QWORD *)v5 + 1) + 2 * v23),
                  (__int64 *)qword_140E3EE20,
                  v8,
                  v9,
                  v31,
                  0xFFFFFFFF,
                  &v35,
                  &v36,
                  v28) < 0 )
      {
        break;
      }
      v8 += v35;
      if ( v36 > v14 )
      {
        v14 = v36;
      }
LABEL_40:
      v17 = v37 + 1;
      v13 = v29;
      v25 = ++v37 < (unsigned int)(*v5 >> 1);
      v16 = v30;
      if ( !v25 )
      {
        break;
      }
      v15 = (__int64)v32;
    }
  }
LABEL_41:
  v36 = v9 + v14;
  BcpSetCursorPosition(v8, v9, (int *)&v36);
  return v26;
}
