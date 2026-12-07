/*
 * XREFs of BcpDisplayProgress
 * Callers:
 *     BcpGetComponentOffsets
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 * Callees:
 *     __security_check_cookie
 *     BcpConvertProgressToString
 *     BcpCursorLessThan
 *     BcpDisplayCriticalString
 *     BgpDisplayCharacterEx
 */

__int64 __fastcall BcpDisplayProgress(unsigned int a1, int a2, __int64 a3)
{
  __int64 v5; // r14
  bool v6; // zf
  UNICODE_STRING *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r8
  UNICODE_STRING *v10; // rcx
  __int64 v11; // xmm6_8
  int v12; // r13d
  unsigned int v13; // ebx
  unsigned int v14; // esi
  unsigned int v15; // r12d
  int v16; // r15d
  unsigned int v17; // edi
  unsigned __int64 v19; // [rsp+48h] [rbp-59h]
  int v20; // [rsp+58h] [rbp-49h] BYREF
  int v21; // [rsp+5Ch] [rbp-45h] BYREF
  unsigned __int64 v22; // [rsp+60h] [rbp-41h] BYREF
  int v23; // [rsp+68h] [rbp-39h]
  __int64 v24; // [rsp+70h] [rbp-31h] BYREF
  int v25; // [rsp+78h] [rbp-29h]
  _QWORD v26[2]; // [rsp+80h] [rbp-21h] BYREF
  char v27; // [rsp+90h] [rbp-11h] BYREF

  v22 = 0LL;
  v5 = 21LL * a2;
  v23 = 0;
  v20 = 0;
  v6 = a1 == 1;
  v21 = 0;
  v7 = &stru_140E3ED60;
  if ( !v6 )
  {
    v7 = &stru_140E3ED80;
  }
  BcpDisplayCriticalString(&v7->Length, dword_140E0F130[v5 + 2], a3, a2);
  v26[0] = 0x80000LL;
  v26[1] = &v27;
  BcpConvertProgressToString(a1, (__int64)v26);
  BcpDisplayCriticalString((unsigned __int16 *)v26, dword_140E0F130[v5 + 2], v8, a2);
  v10 = &stru_140E3ED70;
  if ( a1 != 1 )
  {
    v10 = &stru_140E3ED90;
  }
  BcpDisplayCriticalString(&v10->Length, dword_140E0F130[v5 + 2], v9, a2);
  v11 = BcpCursor;
  v12 = dword_140EF03F0;
  v24 = BcpCursor;
  v25 = dword_140EF03F0;
  if ( BcpCursorLessThan(&v24) )
  {
    v13 = BcpCursor;
    v14 = HIDWORD(BcpCursor);
    v15 = *(_DWORD *)(*(_QWORD *)(qword_140E3EE20 + 24) + 40LL);
    if ( BcpTextBoxLeftEdgeOverride )
    {
      v16 = *(_DWORD *)BcpTextBoxLeftEdgeOverride;
    }
    else
    {
      v16 = dword_140E0F130[v5 + 4] + dword_140E0F130[v5 + 8];
    }
    if ( BcpTextBoxRightEdgeOverride )
    {
      v17 = *(_DWORD *)BcpTextBoxRightEdgeOverride;
    }
    else
    {
      v17 = dword_140E0F130[v5 + 4] + dword_140E0F130[v5 + 6] + dword_140E0F130[v5 + 8];
    }
LABEL_12:
    v22 = __PAIR64__(v14, v13);
    while ( BcpCursorLessThan(&v22) )
    {
      if ( (int)BgpDisplayCharacterEx(0x20u, (__int64 *)qword_140E3EE20, v13, v14, v15, v15, &v20, &v21, v19) < 0 )
      {
        return 0LL;
      }
      v13 += v20;
      LODWORD(v22) = v13;
      if ( v13 > v17 )
      {
        v14 += v21;
        v13 = v16;
        goto LABEL_12;
      }
    }
  }
  if ( (dword_140EF4910 & 0x1000000) == 0 )
  {
    BcpProgressEnd = v11;
    dword_140EF4888 = v12;
  }
  return 0LL;
}
