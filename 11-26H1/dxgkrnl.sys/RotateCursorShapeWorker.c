/*
 * XREFs of ?RotateCursorShapeWorker@@YAXPEAUCURSOR_INFO@@PEBU1@@Z
 * Callers:
 *     ?RotateCursorShape@@YAJPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGK_DRIVERCAPS@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall RotateCursorShapeWorker(struct CURSOR_INFO *a1, const struct CURSOR_INFO *a2)
{
  unsigned int v2; // r15d
  unsigned int v3; // ebx
  unsigned int v4; // r13d
  unsigned int v7; // edi
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // r10d
  int v12; // r9d
  __int64 v13; // rbp
  int v14; // eax
  unsigned int v15; // r8d
  int v16; // r8d
  __int64 v17; // rdx
  char v18; // bp
  unsigned int v19; // edx
  unsigned int v20; // r8d
  int v21; // r8d
  unsigned __int64 v22; // r8

  v2 = *((_DWORD *)a1 + 2);
  v3 = 0;
  v4 = *(_DWORD *)a1;
  if ( v2 )
  {
    while ( 1 )
    {
      v7 = 0;
      if ( v4 )
      {
        break;
      }
LABEL_13:
      if ( ++v3 >= v2 )
      {
        return;
      }
    }
    while ( 1 )
    {
      v8 = *((_QWORD *)a2 + 3);
      v9 = *((_DWORD *)a2 + 4) * v3;
      v10 = *((unsigned int *)a2 + 2);
      v11 = *(_DWORD *)a2;
      v12 = *((_DWORD *)a1 + 8);
      if ( *((_DWORD *)a1 + 9) )
      {
        v17 = ((unsigned __int64)v7 >> 3) + v9;
        v18 = (*(_BYTE *)(v8 + v17) >> (7 - (v7 & 7))) & 1;
        switch ( v12 )
        {
          case 1:
            goto LABEL_25;
          case 2:
            v19 = v3;
            v21 = v11 - v7;
            break;
          case 3:
            v19 = v11 - v7 - 1;
            v21 = v10 - v3;
            break;
          case 4:
            v19 = v10 - v3 - 1;
            v20 = v7;
LABEL_22:
            v22 = ((unsigned __int64)v19 >> 3) + *((_DWORD *)a1 + 5) * v20;
            *(_BYTE *)(*((_QWORD *)a1 + 3) + v22) = (v18 << (7 - (v19 & 7))) | *(_BYTE *)(*((_QWORD *)a1 + 3) + v22) & ~(1 << (7 - (v19 & 7)));
            goto LABEL_12;
          default:
LABEL_25:
            if ( v12 != 1 )
            {
              WdLogSingleEntry0(1LL, v17, v10);
              WdLogGlobalForLineNumber = 389;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"Orientation == D3DKMDT_VPPR_IDENTITY",
                389LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v19 = v7;
            v20 = v3;
            goto LABEL_22;
        }
        v20 = v21 - 1;
        goto LABEL_22;
      }
      v13 = v9 + 4 * v7;
      if ( v12 == 1 )
      {
LABEL_28:
        if ( v12 != 1 )
        {
          WdLogSingleEntry0(1LL, v9, v10);
          WdLogGlobalForLineNumber = 389;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Orientation == D3DKMDT_VPPR_IDENTITY",
            389LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v14 = v7;
        v15 = v3;
        goto LABEL_11;
      }
      if ( v12 == 2 )
      {
        break;
      }
      if ( v12 == 3 )
      {
        v14 = v11 - v7 - 1;
        v16 = v10 - v3;
        goto LABEL_10;
      }
      if ( v12 != 4 )
      {
        goto LABEL_28;
      }
      v14 = v10 - v3 - 1;
      v15 = v7;
LABEL_11:
      *(_DWORD *)((unsigned int)(4 * v14) + (unsigned __int64)(*((_DWORD *)a1 + 5) * v15) + *((_QWORD *)a1 + 3)) = *(_DWORD *)(v8 + v13);
LABEL_12:
      if ( ++v7 >= v4 )
      {
        goto LABEL_13;
      }
    }
    v14 = v3;
    v16 = v11 - v7;
LABEL_10:
    v15 = v16 - 1;
    goto LABEL_11;
  }
}
