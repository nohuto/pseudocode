/*
 * XREFs of PiUEventCopyEventData
 * Callers:
 *     PiUEventHandleGetEvent
 * Callees:
 *     _CmValidateDeviceInterfaceName
 *     memmove
 */

__int64 __fastcall PiUEventCopyEventData(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // eax
  _WORD *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // edi
  size_t v14; // r8
  int v15; // eax
  __int64 result; // rax
  const void *v17; // rdx
  _WORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // esi
  __int64 v22; // rcx
  const void *v23; // rdx
  _WORD *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // edi
  _WORD *v28; // rax
  _WORD *v29; // rax
  const void *v30; // rdx
  _WORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned int v34; // edi

  if ( a2 < 0x40 || *(_DWORD *)(a3 + 72) > a2 )
  {
    return (unsigned int)-1073741789;
  }
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(a3 + 76);
  *(_BYTE *)(a1 + 5) = *(_BYTE *)(a3 + 77);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a3 + 96);
  *(_OWORD *)(a1 + 12) = *(_OWORD *)(a3 + 80);
  v6 = *(_DWORD *)(a3 + 96);
  if ( v6 == 3 )
  {
    v7 = (_WORD *)(a3 + 136);
    if ( a3 != -136 )
    {
      v8 = 200LL;
      do
      {
        if ( !*v7 )
        {
          break;
        }
        ++v7;
        --v8;
      }
      while ( v8 );
      v9 = -1073741811;
      if ( v8 )
      {
        v9 = 0;
        v10 = 200 - v8;
      }
      else
      {
        v10 = 0LL;
      }
      if ( !v8 || !v10 )
      {
        return v9;
      }
      v11 = (2 * (_DWORD)v10 + 89) & 0xFFFFFFF8;
      v12 = *(unsigned __int16 *)(v11 + a3 + 82);
      v13 = v12 + 24;
      if ( a2 >= v12 + 24 )
      {
        v14 = (unsigned int)(v12 - 36);
        *(_OWORD *)(a1 + 36) = *(_OWORD *)(v11 + a3 + 84);
        v15 = *(_DWORD *)(v11 + a3 + 112);
        *(_DWORD *)(a1 + 56) = v14;
        *(_DWORD *)(a1 + 52) = v15;
        memmove((void *)(a1 + 60), (const void *)(a3 + 116 + v11), v14);
        *(_DWORD *)(a1 + 28) = 1;
        *(_DWORD *)a1 = v13;
        return v9;
      }
      return (unsigned int)-1073741789;
    }
    return 3221225485LL;
  }
  else
  {
    switch ( v6 )
    {
      case 1:
        *(_DWORD *)(a1 + 52) = -1;
        *(_DWORD *)(a1 + 56) = 0;
        *(_DWORD *)(a1 + 28) = 1;
        *(_OWORD *)(a1 + 36) = 0LL;
        *(_DWORD *)a1 = 60;
        return 0LL;
      case 2:
        v17 = (const void *)(a3 + 144);
        if ( a3 == -144 )
        {
          return 3221225485LL;
        }
        v18 = (_WORD *)(a3 + 144);
        v19 = 0x7FFFLL;
        do
        {
          if ( !*v18 )
          {
            break;
          }
          ++v18;
          --v19;
        }
        while ( v19 );
        v9 = -1073741811;
        if ( v19 )
        {
          v9 = 0;
          v20 = 0x7FFF - v19;
        }
        else
        {
          v20 = 0LL;
        }
        if ( !v19 )
        {
          return v9;
        }
        v21 = 2 * v20 + 54;
        if ( a2 < v21 )
        {
          return (unsigned int)-1073741789;
        }
        *(_OWORD *)(a1 + 36) = *(_OWORD *)(a3 + 128);
        memmove((void *)(a1 + 52), v17, 2 * v20 + 2);
        v9 = CmValidateDeviceInterfaceName(v22, (const WCHAR *)(a1 + 52));
        if ( (v9 & 0x80000000) != 0 )
        {
          return v9;
        }
        *(_QWORD *)(a1 + 52) = *(_QWORD *)L"\\\\?\\";
        result = v9;
        *(_DWORD *)(a1 + 28) = 0;
        *(_DWORD *)a1 = v21;
        return result;
      case 4:
        v23 = (const void *)(a3 + 128);
        if ( a3 == -128 )
        {
          return 3221225485LL;
        }
        v24 = (_WORD *)(a3 + 128);
        v25 = 200LL;
        do
        {
          if ( !*v24 )
          {
            break;
          }
          ++v24;
          --v25;
        }
        while ( v25 );
        v9 = -1073741811;
        if ( !v25 )
        {
          goto LABEL_61;
        }
        v9 = 0;
        v26 = 200 - v25;
        goto LABEL_32;
      case 9:
        v30 = (const void *)(a3 + 128);
        if ( a3 == -128 )
        {
          return 3221225485LL;
        }
        v31 = (_WORD *)(a3 + 128);
        v32 = 200LL;
        do
        {
          if ( !*v31 )
          {
            break;
          }
          ++v31;
          --v32;
        }
        while ( v32 );
        v9 = -1073741811;
        if ( v32 )
        {
          v9 = 0;
          v33 = 200 - v32;
        }
        else
        {
          v33 = 0LL;
        }
        if ( !v32 )
        {
          return v9;
        }
        v34 = 2 * v33 + 38;
        if ( a2 < v34 )
        {
          return (unsigned int)-1073741789;
        }
        memmove((void *)(a1 + 36), v30, 2 * v33 + 2);
        result = v9;
        *(_DWORD *)(a1 + 28) = 3;
        *(_DWORD *)a1 = v34;
        return result;
      case 10:
        v23 = (const void *)(a3 + 128);
        if ( a3 == -128 )
        {
          return 3221225485LL;
        }
        v29 = (_WORD *)(a3 + 128);
        v25 = 200LL;
        do
        {
          if ( !*v29 )
          {
            break;
          }
          ++v29;
          --v25;
        }
        while ( v25 );
        v9 = -1073741811;
        if ( !v25 )
        {
          goto LABEL_61;
        }
        v9 = 0;
        v26 = 200 - v25;
        goto LABEL_32;
      case 11:
        v23 = (const void *)(a3 + 128);
        if ( a3 == -128 )
        {
          return 3221225485LL;
        }
        v28 = (_WORD *)(a3 + 128);
        v25 = 200LL;
        do
        {
          if ( !*v28 )
          {
            break;
          }
          ++v28;
          --v25;
        }
        while ( v25 );
        v9 = -1073741811;
        if ( v25 )
        {
          v9 = 0;
          v26 = 200 - v25;
        }
        else
        {
LABEL_61:
          v26 = 0LL;
        }
LABEL_32:
        if ( !v25 )
        {
          return v9;
        }
        v27 = 2 * v26 + 38;
        if ( a2 < v27 )
        {
          return (unsigned int)-1073741789;
        }
        memmove((void *)(a1 + 36), v23, 2 * v26 + 2);
        result = v9;
        *(_DWORD *)(a1 + 28) = 2;
        *(_DWORD *)a1 = v27;
        break;
      default:
        return 3221225485LL;
    }
  }
  return result;
}
