/*
 * XREFs of ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803048B0
 * Callers:
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180302074 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 * Callees:
 *     ILCreate @ 0x1800C388C (ILCreate.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x180209448 (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
 */

__int64 __fastcall CNetFolder::_CreateItemID(
        const struct IDNETRESOURCE *a1,
        const unsigned __int16 *a2,
        wchar_t *a3,
        const unsigned __int16 *a4,
        bool a5,
        struct _ITEMID_CHILD **a6)
{
  wchar_t *v7; // r15
  const WCHAR *v8; // rcx
  _WORD *v9; // rdx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // r13
  __int64 v14; // r14
  unsigned int v15; // r14d
  int v16; // eax
  int v17; // esi
  __int64 v18; // rdi
  __int64 v19; // rbx
  int v20; // edx
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rbx
  unsigned __int64 v24; // r12
  int v25; // edi
  unsigned __int16 *v26; // rax
  unsigned __int16 *v27; // rbx
  char *v29; // rcx
  char v30; // al
  char *v31; // rdi
  const unsigned __int16 *v32; // r12
  const WCHAR *v33; // rdx
  char *v34; // rdi
  int v35; // [rsp+30h] [rbp-D0h]
  char *v36; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v37; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-B8h]
  const WCHAR *v39; // [rsp+50h] [rbp-B0h]
  __int64 v40; // [rsp+58h] [rbp-A8h]
  const unsigned __int16 *v41; // [rsp+60h] [rbp-A0h]
  struct _ITEMID_CHILD **v42; // [rsp+68h] [rbp-98h]
  unsigned int v43; // [rsp+70h] [rbp-90h] BYREF
  char v44[272]; // [rsp+80h] [rbp-80h] BYREF
  char v45[272]; // [rsp+190h] [rbp+90h] BYREF
  char v46[272]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v36 = (char *)a1;
  v7 = a3;
  v41 = a4;
  v8 = &c_szNULL;
  v42 = a6;
  LOWORD(v38) = 0;
  *a6 = 0LL;
  if ( a2 )
    v8 = a2;
  v40 = 0LL;
  v39 = v8;
  if ( a3 )
  {
    v40 = 2LL;
    if ( !(unsigned int)WNetGetProviderTypeW(a3, &v43) )
    {
      v9 = &unk_1806957B0;
      v10 = 0;
      v38 = HIWORD(v43);
      while ( *v9 != HIWORD(v43) )
      {
        ++v10;
        v9 += 8;
        if ( (unsigned __int64)v10 >= 2 )
          goto LABEL_10;
      }
      v7 = (&off_1806957A8)[2 * v10];
    }
LABEL_10:
    v8 = v39;
  }
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( v8[v12] );
  v13 = (unsigned int)(v12 + 1);
  if ( v7 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v7[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 0;
  }
  if ( a4 )
  {
    do
      ++v11;
    while ( a4[v11] );
    v16 = v11 + 1;
  }
  else
  {
    v16 = 0;
  }
  v17 = v13 + v16 + v15;
  v18 = 0LL;
  v19 = 0LL;
  v20 = DoesStringRoundTripW(v8, v44, 260LL) == 0;
  v21 = -1LL;
  v35 = v20;
  do
    ++v21;
  while ( v44[v21] );
  v37 = v21 + 1;
  if ( v7 )
  {
    v20 |= (unsigned int)DoesStringRoundTripW(v7, v45, 260LL) == 0;
    v35 = v20;
    v22 = -1LL;
    do
      ++v22;
    while ( v45[v22] );
    v18 = v22 + 1;
  }
  if ( a4 )
  {
    v20 = ((unsigned int)DoesStringRoundTripW(a4, v46, 260LL) == 0) | v35;
    v35 = v20;
    v23 = -1LL;
    do
      ++v23;
    while ( v46[v23] );
    v19 = v23 + 1;
  }
  v24 = v18 + v19 + v37;
  v37 = v24;
  v25 = v24 + v40 + 5;
  if ( v20 )
    v25 += 2 * v17;
  v26 = (unsigned __int16 *)ILCreate((unsigned int)(v25 + 2));
  v27 = v26;
  if ( !v26 )
    return 2147942414LL;
  v29 = v36;
  *v26 = v25;
  *((_BYTE *)v26 + 2) = v29[2];
  *((_BYTE *)v26 + 3) = v29[3];
  v30 = v29[4];
  *((_BYTE *)v27 + 4) = v30;
  if ( v7 )
    *((_BYTE *)v27 + 4) = v30 | 0x80;
  if ( v41 )
    *((_BYTE *)v27 + 4) |= 0x40u;
  v36 = (char *)v27 + 5;
  StringCchCopyExA((char *)v27 + 5, v24, v44, &v36, &v37);
  v31 = ++v36;
  if ( v7 )
  {
    StringCchCopyExA(v31, v37, v45, &v36, &v37);
    v31 = ++v36;
  }
  v32 = v41;
  if ( v41 )
  {
    StringCchCopyExA(v31, v37, v46, &v36, &v37);
    v31 = v36 + 1;
  }
  if ( v35 )
  {
    v33 = v39;
    *((_BYTE *)v27 + 4) |= 0x10u;
    ualstrcpynW(v31, v33);
    v34 = &v31[2 * v13];
    if ( v7 )
    {
      ualstrcpynW(v34, v7);
      v34 += 2 * v15;
    }
    if ( v32 )
      ualstrcpynW(v34, v32);
  }
  if ( (_DWORD)v40 )
    *(unsigned __int16 *)((char *)v27 + *v27 - 2) = v38;
  if ( a5 )
    *((_BYTE *)v27 + 4) |= 0x20u;
  *v42 = (struct _ITEMID_CHILD *)v27;
  return 0LL;
}
