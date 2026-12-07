/*
 * XREFs of CmEnumerateValueFromLayeredKey
 * Callers:
 *     CmEnumerateValueKey
 * Callees:
 *     __security_check_cookie
 *     CmpGetKeyNodeForKcb
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbStackShared
 *     CmpQueryKeyValueData
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackCleanup
 *     CmpValueEnumStackInitialize
 *     CmpValueEnumStackStartFromKcbStack
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 */

__int64 __fastcall CmEnumerateValueFromLayeredKey(
        __int64 a1,
        unsigned int a2,
        int a3,
        size_t a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v7; // r12
  char v8; // r13
  __int64 v9; // r14
  unsigned __int64 v10; // rdi
  int started; // ebx
  unsigned __int16 v12; // ax
  char v13; // cl
  struct _PRIVILEGE_SET *v14; // rsi
  unsigned __int64 KeyNodeForKcb; // rax
  ULONG_PTR v16; // rcx
  unsigned int v17; // edx
  unsigned __int64 CellFlat; // rax
  __int64 v19; // rcx
  __int64 v20; // rdi
  unsigned int v21; // ebx
  __int64 v22; // rcx
  ULONG_PTR v23; // rcx
  __int64 CellPaged; // rax
  __int64 v25; // r15
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned int i; // esi
  bool v30; // cc
  __int64 v31; // [rsp+40h] [rbp-A9h] BYREF
  __int64 v32; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v33; // [rsp+50h] [rbp-99h] BYREF
  int v34; // [rsp+58h] [rbp-91h]
  int v35[4]; // [rsp+60h] [rbp-89h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+70h] [rbp-79h]
  __int64 v37; // [rsp+80h] [rbp-69h]
  size_t Size; // [rsp+88h] [rbp-61h]
  unsigned int v39; // [rsp+90h] [rbp-59h] BYREF
  __int16 v40; // [rsp+96h] [rbp-53h]

  v7 = a2;
  v34 = a3;
  Size = a4;
  v37 = a6;
  memset_0(&v39, 0, 0x58uLL);
  v33 = 0LL;
  v31 = 0LL;
  *(_OWORD *)v35 = 0LL;
  HIWORD(v35[0]) = -1;
  v8 = 0;
  v32 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  CmpValueEnumStackInitialize(&v39);
  HvpGetCellContextInitialize((__int64)&v33);
  v9 = 0LL;
  v10 = 0LL;
  HvpGetCellContextInitialize((__int64)&v31);
  HvpGetCellContextInitialize((__int64)&v32);
  started = CmpStartKcbStackForTopLayerKcb((__int64)v35, *(_QWORD *)(a1 + 8));
  if ( started < 0 )
  {
    goto LABEL_51;
  }
  CmpLockKcbStackShared((__int64)v35);
  v8 = 1;
  if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) )
  {
    started = (*(_BYTE *)(a1 + 48) & 1) != 0 ? -1073740763 : -1073741444;
    goto LABEL_51;
  }
  v12 = HIWORD(v35[0]);
  v13 = 0;
  v14 = Privileges[1];
  if ( SHIWORD(v35[0]) > 0 )
  {
    do
    {
      if ( v12 >= 2u )
      {
        v9 = *((_QWORD *)Privileges[1] + v12 - 2);
      }
      else
      {
        v9 = *(_QWORD *)&v35[2 * v12 + 2];
      }
      if ( *(_DWORD *)(v9 + 40) != -1 )
      {
        v13 = 1;
      }
      --v12;
    }
    while ( (__int16)v12 > 0 );
    if ( v13 )
    {
      started = CmpValueEnumStackStartFromKcbStack((__int64)&v39, (__int64)v35, a1);
      if ( started >= 0 )
      {
        started = CmpValueEnumStackAdvance((__int64)&v39);
        if ( started >= 0 )
        {
          for ( i = 0; i < (unsigned int)v7; ++i )
          {
            started = CmpValueEnumStackAdvance((__int64)&v39);
            if ( started < 0 )
            {
              goto LABEL_51;
            }
          }
          v21 = v39;
          v14 = Privileges[1];
          v30 = v40 < 2;
          _mm_lfence();
          if ( v30 )
          {
            v20 = *(_QWORD *)&v35[2 * v40 + 2];
          }
          else
          {
            v20 = *((_QWORD *)Privileges[1] + v40 - 2);
          }
          goto LABEL_18;
        }
      }
LABEL_51:
      v14 = Privileges[1];
      goto LABEL_26;
    }
  }
  v9 = *(_QWORD *)&v35[2];
  KeyNodeForKcb = CmpGetKeyNodeForKcb(*(__int64 *)&v35[2], (unsigned int *)&v31, 0);
  v10 = KeyNodeForKcb;
  if ( (*(_BYTE *)(KeyNodeForKcb + 2) & 0x40) != 0 )
  {
    started = -1073741816;
    goto LABEL_26;
  }
  if ( *(_DWORD *)(KeyNodeForKcb + 36) <= (unsigned int)v7 )
  {
    started = -2147483622;
    goto LABEL_26;
  }
  v16 = *(_QWORD *)(v9 + 32);
  v17 = *(_DWORD *)(KeyNodeForKcb + 40);
  if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v16, v17, (unsigned int *)&v32);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v16, v17, &v32);
  }
  v19 = *(_QWORD *)(v9 + 32);
  v20 = v9;
  v21 = *(_DWORD *)(CellFlat + 4 * v7);
  if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v19, (__int64)&v32);
  }
  else
  {
    HvpReleaseCellPaged(v19, (unsigned int *)&v32);
  }
  v22 = *(_QWORD *)(v9 + 32);
  if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v22, (__int64)&v31);
  }
  else
  {
    HvpReleaseCellPaged(v22, (unsigned int *)&v31);
  }
LABEL_18:
  v23 = *(_QWORD *)(v20 + 32);
  if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v23, v21, (unsigned int *)&v33);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v23, v21, &v33);
  }
  v25 = CellPaged;
  started = CmpQueryKeyValueData(v20, v21, CellPaged, v34, (_DWORD *)Size, a5, (int *)v37);
  if ( started >= 0 )
  {
    started = 0;
  }
  if ( v25 )
  {
    v26 = *(_QWORD *)(v20 + 32);
    if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v26, (__int64)&v33);
    }
    else
    {
      HvpReleaseCellPaged(v26, (unsigned int *)&v33);
    }
  }
  v10 = 0LL;
LABEL_26:
  CmpValueEnumStackCleanup((__int64)&v39);
  if ( v10 )
  {
    v27 = *(_QWORD *)(v9 + 32);
    if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v27, (__int64)&v31);
    }
    else
    {
      HvpReleaseCellPaged(v27, (unsigned int *)&v31);
    }
  }
  if ( v8 )
  {
    CmpUnlockKcbStack((__int64)v35);
  }
  if ( v14 )
  {
    CmSiFreeMemory(v14);
  }
  return (unsigned int)started;
}
