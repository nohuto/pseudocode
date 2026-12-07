/*
 * XREFs of PiPnpRtlObjectEventCreate
 * Callers:
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlObjectEventWorker
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     memset_0
 *     PiDmGetObject
 *     PiDmObjectRelease
 *     PiPnpRtlObjectEventRelease
 *     PsGetCurrentServerSiloGlobals
 *     RtlInsertElementGenericTableFullAvl
 *     RtlLookupElementGenericTableFullAvl
 */

__int64 __fastcall PiPnpRtlObjectEventCreate(unsigned __int16 *a1, int a2, __int64 a3, char **a4)
{
  void *v8; // rsi
  unsigned __int16 *v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned __int16 *v12; // rbx
  unsigned __int16 v13; // dx
  __int64 v14; // rdi
  int v15; // r11d
  unsigned __int16 v16; // dx
  int v17; // r8d
  int v18; // r10d
  unsigned __int64 v19; // r9
  char **v20; // rax
  char *v21; // rdi
  int Object; // eax
  char *Pool2; // rax
  PVOID inserted; // rax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+30h] [rbp-D0h] BYREF
  void *v27; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+40h] [rbp-C0h] BYREF
  PVOID NodeOrParent; // [rsp+50h] [rbp-B0h] BYREF
  char *Buffer; // [rsp+58h] [rbp-A8h] BYREF
  char v31[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v32; // [rsp+68h] [rbp-98h]
  _BYTE v33[16]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+C8h] [rbp-38h]
  int v36; // [rsp+CCh] [rbp-34h]

  memset_0(v33, 0, 0x70uLL);
  memset_0(v31, 0, 0x50uLL);
  v34 = a1;
  NodeOrParent = 0LL;
  Buffer = v31;
  SearchResult = TableEmptyTree;
  v8 = 0LL;
  v27 = 0LL;
  *a4 = 0LL;
  v36 = a2;
  v28 = 0LL;
  if ( a1 )
  {
    v9 = a1;
    v10 = 0x7FFFLL;
    do
    {
      if ( !*v9 )
      {
        break;
      }
      ++v9;
      --v10;
    }
    while ( v10 );
    v11 = -1073741811;
    if ( !v10 )
    {
      goto LABEL_22;
    }
    v12 = a1;
    v13 = 2 * (0x7FFF - v10);
  }
  else
  {
    v12 = (unsigned __int16 *)*((_QWORD *)&v28 + 1);
    v13 = v28;
  }
  if ( a2 != 3 )
  {
    goto LABEL_8;
  }
  if ( v13 <= 8u )
  {
    v11 = -1073741772;
LABEL_22:
    *a4 = 0LL;
    goto LABEL_23;
  }
  v12 += 4;
LABEL_8:
  v14 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
  v35 = v17;
  v18 = v16 >> 1;
  if ( v16 >= 2u )
  {
    do
    {
      v19 = *v12++;
      --v18;
      if ( (unsigned int)v19 >= 0x61 )
      {
        if ( (unsigned int)v19 > 0x7A )
        {
          if ( v14 && (unsigned __int16)v19 >= 0xC0u )
          {
            LOWORD(v19) = *(_WORD *)(v14
                                   + 2
                                   * ((v19 & 0xF)
                                    + *(unsigned __int16 *)(v14
                                                          + 2LL
                                                          * (((unsigned __int8)v19 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v14 + 2 * (v19 >> 8))))))
                        + v19;
          }
        }
        else
        {
          LOWORD(v19) = v19 - 32;
        }
      }
      v15 = (unsigned __int16)v19 + 65599 * v15;
    }
    while ( v18 );
  }
  v35 = v15;
  v32 = v33;
  v20 = (char **)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a3 + 24), &Buffer, &NodeOrParent, &SearchResult);
  if ( v20 )
  {
    v21 = *v20;
    v11 = 0;
    if ( *v20 )
    {
LABEL_15:
      *a4 = v21;
      return v11;
    }
  }
  else
  {
    v21 = 0LL;
  }
  Object = PiDmGetObject(a2, a1, &v27);
  v11 = Object;
  if ( Object != -1073741772 )
  {
    if ( Object >= 0 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xF0uLL, 'ApnP');
      *(_QWORD *)&v28 = Pool2;
      v21 = Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)Pool2 = 1LL;
        *((_QWORD *)Pool2 + 2) = 0LL;
        *((_QWORD *)Pool2 + 3) = 0LL;
        *((_QWORD *)Pool2 + 4) = 0LL;
        *((_QWORD *)Pool2 + 5) = 0LL;
        v8 = 0LL;
        *((_QWORD *)Pool2 + 6) = 0LL;
        *((_QWORD *)Pool2 + 7) = 0LL;
        *((_QWORD *)Pool2 + 8) = 0LL;
        *((_QWORD *)Pool2 + 9) = 5LL;
        *((_QWORD *)Pool2 + 1) = v27;
        inserted = RtlInsertElementGenericTableFullAvl(
                     (PRTL_AVL_TABLE)(a3 + 24),
                     &v28,
                     8u,
                     0LL,
                     NodeOrParent,
                     SearchResult);
        v21 = (char *)v28;
        if ( inserted )
        {
          goto LABEL_15;
        }
        v11 = -1073741670;
        goto LABEL_20;
      }
      v11 = -1073741670;
    }
    v8 = v27;
LABEL_20:
    if ( v21 )
    {
      PiPnpRtlObjectEventRelease(v21);
    }
    goto LABEL_22;
  }
  v8 = v27;
  v11 = 0;
LABEL_23:
  if ( v8 )
  {
    PiDmObjectRelease(v8);
  }
  return v11;
}
