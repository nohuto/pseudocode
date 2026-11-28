/*
 * XREFs of ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18005C574
 * Callers:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18005BAFC (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18005BCA0 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x180161D84 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18005C9B0 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucket::_FolderFromPath(
        CBitBucket *this,
        unsigned __int16 *a2,
        const struct _GUID *a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  int v7; // ebx
  CByteHashTable *v8; // r13
  __int64 v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, unsigned __int64, unsigned __int64); // r14
  void **v11; // r12
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  unsigned __int64 v14; // rdx
  int v15; // ecx
  unsigned int v16; // eax
  __int64 *v17; // rsi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 (__fastcall ***v22)(_QWORD, const struct _GUID *, unsigned __int64, unsigned __int64); // [rsp+38h] [rbp-C8h]
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v24[1040]; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+458h] [rbp+358h]
  int v26; // [rsp+45Ch] [rbp+35Ch]
  unsigned __int64 v27; // [rsp+460h] [rbp+360h] BYREF

  v27 = a4;
  *(_QWORD *)a4 = 0LL;
  v4 = a4;
  v7 = -2147024809;
  if ( *a2 )
  {
    v8 = (CBitBucket *)((char *)this + 104);
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
    v10 = 0LL;
    v11 = (void **)((char *)this + 120);
    v22 = 0LL;
    if ( *((_QWORD *)this + 15) )
    {
      v12 = 2 * v9 + 2;
      if ( *(_QWORD *)v8 )
      {
        v16 = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD, _QWORD))v8)(a2, v12, *((unsigned int *)this + 29));
        v10 = 0LL;
      }
      else
      {
        a4 = v12;
        v13 = 314159269;
        v14 = 0LL;
        if ( 2 * (_DWORD)v9 != -2 )
        {
          do
          {
            v15 = *((unsigned __int8 *)a2 + v14++);
            v13 ^= (v13 >> 2) + 2080 * v13 + v15;
          }
          while ( v14 < v12 );
        }
        v16 = (v13 & 0x7FFFFFFF) % *((_DWORD *)this + 29);
      }
      v17 = (__int64 *)*((_QWORD *)*v11 + v16);
      if ( !v17 )
        goto LABEL_10;
      do
      {
        if ( v12 == *((_DWORD *)v17 + 2) && !memcmp_0(a2, (char *)v17 + *((unsigned int *)this + 34), v12) )
          break;
        v17 = (__int64 *)*v17;
      }
      while ( v17 );
      v8 = (CBitBucket *)((char *)this + 104);
      if ( v17 && *((_DWORD *)this + 32) == 8 )
      {
        v7 = 0;
        v10 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, unsigned __int64, unsigned __int64))((char *)v17 + *((unsigned int *)this + 33));
        v22 = v10;
      }
      else
      {
LABEL_10:
        v7 = -2147319765;
      }
      v4 = v27;
    }
    else
    {
      v7 = -2147467259;
    }
    if ( v7 >= 0 )
      return (unsigned int)(**v10)(v10, a3, v4, a4);
    memset_0(v24, 0, 0x418uLL);
    v19 = *((_QWORD *)this + 18);
    pidl = 0LL;
    v27 = 0LL;
    if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, GUID *, unsigned __int64 *))(*(_QWORD *)v19 + 160LL))(
           v19,
           a2,
           &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
           &v27) < 0 )
      return (unsigned int)v7;
    (*(void (__fastcall **)(unsigned __int64, LPITEMIDLIST *))(*(_QWORD *)v27 + 152LL))(v27, &pidl);
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v27 + 16LL))(v27);
    v20 = *((_QWORD *)this + 11);
    v25 = 16;
    v26 = -1;
    v7 = CFSFolder_CreateFolder(0LL, 0LL, v20, &pidl, &GUID_00000000_0000_0000_c000_000000000046);
    if ( v7 < 0 )
    {
LABEL_31:
      ILFree(pidl);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v10 = v22;
      return (unsigned int)(**v10)(v10, a3, v4, a4);
    }
    if ( *v11 )
      goto LABEL_28;
    *(_QWORD *)v8 = 0LL;
    *((_DWORD *)this + 32) = 8;
    *((_DWORD *)this + 33) = 16;
    *((_DWORD *)this + 34) = 24;
    *v11 = 0LL;
    if ( is_mul_ok(0x1FuLL, 8uLL) )
    {
      v7 = CTLocalAllocPolicy::Alloc((void *)0x1F, 0x40u, 0xF8uLL, v11);
      if ( v7 >= 0 )
      {
        *((_DWORD *)this + 29) = 31;
LABEL_28:
        v7 = CHashTable<IUnknown,unsigned short>::AddPtr(v8, a2);
        if ( v7 >= 0 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, unsigned __int64, unsigned __int64)))(*v22)[1])(v22);
      }
    }
    else
    {
      v7 = -2147024362;
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, unsigned __int64, unsigned __int64)))(*v22)[2])(v22);
    goto LABEL_31;
  }
  return (unsigned int)v7;
}
