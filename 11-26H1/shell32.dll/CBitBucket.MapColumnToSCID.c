/*
 * XREFs of ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBitBucket::MapColumnToSCID(CBitBucket *this, unsigned int a2, struct _tagpropertykey *a3)
{
  struct _tagpropertykey *v3; // r13
  unsigned int v4; // r15d
  int v6; // r14d
  void *v7; // rdi
  int Folder; // edi
  unsigned __int64 v9; // r9
  char *v10; // r12
  __int64 v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, void **, unsigned __int64); // r15
  unsigned int v13; // edi
  unsigned int v14; // r8d
  unsigned int v15; // eax
  __int64 *v16; // r14
  void *v17; // rsi
  __int64 v19; // rcx
  void *v21; // [rsp+40h] [rbp-C0h] BYREF
  char v22; // [rsp+48h] [rbp-B8h]
  __int64 (__fastcall ***v23)(_QWORD, GUID *, void **, unsigned __int64); // [rsp+50h] [rbp-B0h] BYREF
  void *v24; // [rsp+58h] [rbp-A8h] BYREF
  struct _tagpropertykey *v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp-90h] BYREF
  char v28[1040]; // [rsp+78h] [rbp-88h] BYREF
  int v29; // [rsp+488h] [rbp+388h]
  int v30; // [rsp+48Ch] [rbp+38Ch]
  void *v31; // [rsp+490h] [rbp+390h]
  _WORD Buf1[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v3 = a3;
  v25 = a3;
  v4 = a2;
  if ( a2 <= 2 )
  {
    _mm_lfence();
    *a3 = **(&off_1805DD9B0 + 4 * a2);
    return 0;
  }
  v24 = 0LL;
  v31 = 0LL;
  v21 = 0LL;
  v22 = 1;
  v6 = CBitBucket::ValidateItem(0LL, &v21);
  if ( v22 )
  {
    v7 = v31;
    v31 = v21;
    if ( v7 )
    {
      UnInitDeletedItem((__int64)v7);
      operator delete(v7, (const struct std::nothrow_t *)0x20);
    }
  }
  if ( v6 >= 0 )
  {
    Folder = CBitBucket::_FolderFromPath(
               (CBitBucket *)((char *)this - 8),
               *((unsigned __int16 **)v31 + 3),
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (unsigned __int64)&v24);
    goto LABEL_23;
  }
  v26 = 0LL;
  Folder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 152LL))(
             *((_QWORD *)this + 17),
             0LL,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v26);
  if ( Folder >= 0 )
  {
    Folder = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v26 + 160LL))(v26, Buf1, 260LL);
    if ( Folder < 0 )
    {
      goto LABEL_22;
    }
    Folder = -2147024809;
    v24 = 0LL;
    if ( !Buf1[0] )
    {
      goto LABEL_22;
    }
    v10 = (char *)this + 96;
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( Buf1[v11] );
    v12 = 0LL;
    v23 = 0LL;
    if ( *((_QWORD *)this + 14) )
    {
      v13 = 2 * v11 + 2;
      if ( *(_QWORD *)v10 )
      {
        v15 = (*(__int64 (__fastcall **)(_WORD *, _QWORD, _QWORD))v10)(Buf1, v13, *((unsigned int *)this + 27));
        v12 = v23;
      }
      else
      {
        v14 = 314159269;
        v9 = 0LL;
        if ( 2 * (_DWORD)v11 != -2 )
        {
          do
          {
            v14 ^= (v14 >> 2) + 2080 * v14 + *((unsigned __int8 *)Buf1 + v9++);
          }
          while ( v9 < v13 );
        }
        v15 = (v14 & 0x7FFFFFFF) % *((_DWORD *)this + 27);
      }
      v16 = *(__int64 **)(*((_QWORD *)this + 14) + 8LL * v15);
      if ( !v16 )
      {
        goto LABEL_17;
      }
      do
      {
        if ( v13 == *((_DWORD *)v16 + 2) && !memcmp_0(Buf1, (char *)v16 + *((unsigned int *)this + 32), v13) )
        {
          break;
        }
        v16 = (__int64 *)*v16;
      }
      while ( v16 );
      if ( v16 && *((_DWORD *)this + 30) == 8 )
      {
        Folder = 0;
        v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, void **, unsigned __int64))((char *)v16
                                                                                    + *((unsigned int *)this + 31));
        v23 = v12;
      }
      else
      {
LABEL_17:
        Folder = -2147319765;
      }
      v3 = v25;
    }
    else
    {
      Folder = -2147467259;
    }
    if ( Folder < 0 )
    {
      memset_0(v28, 0, 0x418uLL);
      v19 = *((_QWORD *)this + 17);
      pidl = 0LL;
      v25 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _WORD *, GUID *, struct _tagpropertykey **))(*(_QWORD *)v19 + 160LL))(
             v19,
             Buf1,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v25) < 0 )
      {
        goto LABEL_21;
      }
      (*(void (__fastcall **)(struct _tagpropertykey *, LPITEMIDLIST *))(*(_QWORD *)&v25->fmtid.Data1 + 152LL))(
        v25,
        &pidl);
      (*(void (__fastcall **)(struct _tagpropertykey *))(*(_QWORD *)&v25->fmtid.Data1 + 16LL))(v25);
      v29 = 16;
      v30 = -1;
      Folder = CFSFolder_CreateFolder(
                 0LL,
                 0LL,
                 *((_QWORD *)this + 10),
                 (__int64)&pidl,
                 (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                 (__int64)&v23);
      if ( Folder >= 0 )
      {
        if ( *((_QWORD *)this + 14)
          || (Folder = CByteHashTable::Create((CBitBucket *)((char *)this + 96), 0x1Fu, 8, 2u, 8u), Folder >= 0) )
        {
          Folder = CHashTable<IUnknown,unsigned short>::AddPtr((CBitBucket *)((char *)this + 96), Buf1, (__int64)v23);
          if ( Folder >= 0 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **, unsigned __int64)))(*v23)[1])(v23);
          }
        }
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **, unsigned __int64)))(*v23)[2])(v23);
      }
      ILFree(pidl);
      if ( Folder < 0 )
      {
        goto LABEL_21;
      }
      v12 = v23;
    }
    Folder = (**v12)(v12, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v24, v9);
LABEL_21:
    v4 = a2;
LABEL_22:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
LABEL_23:
  v17 = v31;
  v31 = 0LL;
  if ( v17 )
  {
    UnInitDeletedItem((__int64)v17);
    operator delete(v17, (const struct std::nothrow_t *)0x20);
  }
  if ( Folder >= 0 )
  {
    Folder = (*(__int64 (__fastcall **)(void *, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v24 + 152LL))(
               v24,
               v4 - 2,
               v3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)Folder;
}
