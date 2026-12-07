/*
 * XREFs of MiBatchFlushCacheForAttributeChangeChain
 * Callers:
 *     MiChangePageAttributeBatch
 * Callees:
 *     memset_0
 *     MiAddFlushRangeToWindow
 *     MiAdvanceAttributeChangeCursor
 *     MiFlushAndReleaseAttributeWindow
 *     MiFlushEntireTbDueToAttributeChange
 *     MiLoadAttributeChangeFrame
 */

__int64 __fastcall MiBatchFlushCacheForAttributeChangeChain(__int128 *a1, unsigned __int64 a2, int a3, __int64 a4)
{
  __int128 v8; // xmm0
  __int64 result; // rax
  __int128 v10; // xmm1
  __int64 v11; // xmm0_8
  unsigned __int64 v12; // rbx
  unsigned int *v13; // r9
  unsigned int v14; // r11d
  int v15; // r8d
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // rdi
  bool v19; // zf
  __int128 v20; // [rsp+20h] [rbp-79h] BYREF
  __int128 v21; // [rsp+30h] [rbp-69h]
  __int64 v22; // [rsp+40h] [rbp-59h]
  _QWORD v23[3]; // [rsp+50h] [rbp-49h] BYREF
  int v24; // [rsp+68h] [rbp-31h]
  int v25; // [rsp+6Ch] [rbp-2Dh]
  int v26; // [rsp+70h] [rbp-29h]
  int v27; // [rsp+74h] [rbp-25h]
  int v28; // [rsp+78h] [rbp-21h]
  int v29; // [rsp+7Ch] [rbp-1Dh]
  int v30; // [rsp+80h] [rbp-19h]
  __int64 v31; // [rsp+88h] [rbp-11h]
  __int64 v32; // [rsp+90h] [rbp-9h]
  __int64 v33; // [rsp+98h] [rbp-1h]
  int v34; // [rsp+A8h] [rbp+Fh]
  int v35; // [rsp+ACh] [rbp+13h]
  int v36; // [rsp+B0h] [rbp+17h]

  memset_0(v23, 0, 0x68uLL);
  v8 = *a1;
  result = 2684354572LL;
  v10 = a1[1];
  v32 = a4;
  if ( a3 == 2 )
  {
    result = 2717909020LL;
  }
  v20 = v8;
  v36 = result;
  v11 = *((_QWORD *)a1 + 4);
  v12 = 0LL;
  v22 = v11;
  v21 = v10;
  while ( v12 < a2 )
  {
    v31 = *((_QWORD *)&v20 + 1) + v20;
    v13 = (unsigned int *)(48 * (*((_QWORD *)&v20 + 1) + v20) - 0x21FFFFFFFFE0LL);
    v14 = *v13;
    if ( *((_QWORD *)&v20 + 1) || (v15 = DWORD2(v21), DWORD2(v21) > 1) || (v16 = v21, (unsigned __int64)v21 + v12 > a2) )
    {
      v17 = 0;
      v18 = 1LL;
      v30 = 0;
      v16 = 1LL;
      v15 = 3;
      v35 = 3;
    }
    else
    {
      v35 = DWORD2(v21);
      v17 = 1;
      v30 = 1;
      v18 = v21;
      if ( !(_QWORD)v21 )
      {
        goto LABEL_11;
      }
    }
    do
    {
      *v13 = (a3 << 22) ^ ((a3 << 22) ^ *v13) & 0xFF3FFFFF;
      v13 += 12;
      --v16;
    }
    while ( v16 );
LABEL_11:
    if ( !v29 && a4 && (v14 & 0xC00000) == 0x400000 )
    {
      if ( v23[0] )
      {
        if ( v28 != v17 )
        {
          goto LABEL_21;
        }
        if ( v28 )
        {
          if ( v34 == v15 )
          {
            v19 = v26 == v27;
            goto LABEL_20;
          }
          goto LABEL_21;
        }
        v19 = v24 == v25;
LABEL_20:
        if ( v19 )
        {
LABEL_21:
          MiFlushAndReleaseAttributeWindow((__int64)v23);
        }
      }
      MiAddFlushRangeToWindow((__int64)v23);
      v17 = v30;
    }
    if ( v17 )
    {
      result = MiLoadAttributeChangeFrame((__int64)&v20, v22);
    }
    else
    {
      result = MiAdvanceAttributeChangeCursor(&v20);
    }
    v12 += v18;
  }
  if ( v23[0] )
  {
    result = (__int64)MiFlushAndReleaseAttributeWindow((__int64)v23);
  }
  if ( a3 == 3 )
  {
    if ( v33 )
    {
      return MiFlushEntireTbDueToAttributeChange();
    }
  }
  return result;
}
