/*
 * XREFs of ?CopyDebugHookLParam@@YAH_KPEAT_DEBUGLPARAM@@PEAUtagDEBUGHOOKINFO@@@Z
 * Callers:
 *     fnHkINLPDEBUGHOOKSTRUCT
 * Callees:
 *     Feature_764923194__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CopyDebugHookLParam(__int64 a1, union _DEBUGLPARAM *a2, struct tagDEBUGHOOKINFO *a3)
{
  unsigned int v4; // edi
  LPARAM lParam; // rdx
  LPARAM v7; // rax
  int v8; // ecx
  __int128 v9; // xmm0
  int code; // ecx
  int v11; // ecx
  int v12; // ecx
  LPARAM v13; // rax
  _OWORD *v14; // rax
  int v15; // ecx
  _OWORD *v16; // rax
  int v17; // ecx

  v4 = 1;
  lParam = a3->lParam;
  if ( !lParam )
  {
    return 0;
  }
  switch ( a1 )
  {
    case 3LL:
      goto LABEL_29;
    case 4LL:
      *(_DWORD *)(lParam + 20) = 0;
      v14 = (_OWORD *)a3->lParam;
      *(_OWORD *)a2 = *v14;
      *((_OWORD *)a2 + 1) = v14[1];
      v15 = *((_DWORD *)a2 + 4);
      if ( (v15 & 0x1FFFFu) >= 0x400 || !_bittest16(&MessageTable[(unsigned __int16)v15], 8u) )
      {
        return v4;
      }
      goto LABEL_25;
    case 5LL:
      code = a3->code;
      if ( !code )
      {
LABEL_16:
        v9 = *(_OWORD *)lParam;
LABEL_23:
        *(_OWORD *)a2 = v9;
        return v4;
      }
      v11 = code - 3;
      if ( v11 )
      {
        v12 = v11 - 2;
        if ( !v12 )
        {
          *(_DWORD *)(lParam + 4) = 0;
          v9 = *(_OWORD *)a3->lParam;
          goto LABEL_23;
        }
        if ( v12 != 1 )
        {
          return 0;
        }
LABEL_21:
        *(_DWORD *)(lParam + 20) = 0;
        *(_DWORD *)(a3->lParam + 36) = 0;
        v13 = a3->lParam;
        *(_OWORD *)a2 = *(_OWORD *)v13;
        *((_OWORD *)a2 + 1) = *(_OWORD *)(v13 + 16);
        *((_QWORD *)a2 + 4) = *(_QWORD *)(v13 + 32);
        return v4;
      }
      *(_OWORD *)a2 = *(_OWORD *)lParam;
      if ( !(unsigned int)Feature_764923194__private_IsEnabledDeviceUsageNoInline() )
      {
        return v4;
      }
LABEL_25:
      *(_QWORD *)a2 = 0LL;
      return v4;
    case 6LL:
LABEL_29:
      *(_DWORD *)(lParam + 12) = 0;
      *(_DWORD *)(a3->lParam + 44) = 0;
      v16 = (_OWORD *)a3->lParam;
      *(_OWORD *)a2 = *v16;
      *((_OWORD *)a2 + 1) = v16[1];
      *((_OWORD *)a2 + 2) = v16[2];
      v17 = *((_DWORD *)a2 + 2);
      if ( (v17 & 0x1FFFFu) < 0x400 && _bittest16(&MessageTable[(unsigned __int16)v17], 8u) )
      {
        *((_QWORD *)a2 + 3) = 0LL;
      }
      return v4;
    case 7LL:
      goto LABEL_21;
    case 10LL:
      if ( a3->code != 5 )
      {
        return 0;
      }
      goto LABEL_16;
  }
  if ( a1 != 12 )
  {
    if ( a1 != -1 )
    {
      return 0;
    }
    goto LABEL_29;
  }
  *(_DWORD *)(lParam + 28) = 0;
  v7 = a3->lParam;
  *(_OWORD *)a2 = *(_OWORD *)v7;
  *((_OWORD *)a2 + 1) = *(_OWORD *)(v7 + 16);
  *((_QWORD *)a2 + 4) = *(_QWORD *)(v7 + 32);
  v8 = *((_DWORD *)a2 + 6);
  if ( (v8 & 0x1FFFFu) < 0x400 && _bittest16(&MessageTable[(unsigned __int16)v8], 8u) )
  {
    *((_QWORD *)a2 + 1) = 0LL;
  }
  return v4;
}
