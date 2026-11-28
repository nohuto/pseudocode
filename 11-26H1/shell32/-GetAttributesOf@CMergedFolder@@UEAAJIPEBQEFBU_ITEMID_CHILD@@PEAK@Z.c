/*
 * XREFs of ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18007E590
 * Callers:
 *     ?GetAttributesOf@CMergedFolder@@WBA@EAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180415050 (-GetAttributesOf@CMergedFolder@@WBA@EAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18007D0E4 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x18007E920 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x18007ED34 (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::GetAttributesOf(
        CMergedFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int SubPidl; // edi
  __int64 v6; // rax
  const struct _ITEMID_CHILD *v7; // r15
  unsigned int v8; // r13d
  const struct _ITEMID_CHILD *v9; // rcx
  __int16 *v10; // r8
  unsigned int v11; // esi
  __int16 *i; // r14
  __int64 v13; // rbx
  unsigned __int64 v14; // rdi
  struct CMergedFldrNamespace *v15; // rsi
  ITEMIDLIST *v16; // rdx
  int v17; // eax
  __int16 v18; // bx
  struct _DPA *v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  int v22; // ebx
  unsigned int v23; // ecx
  int v25; // [rsp+40h] [rbp-40h]
  unsigned int v26; // [rsp+44h] [rbp-3Ch]
  struct _ITEMID_CHILD *v27; // [rsp+48h] [rbp-38h] BYREF
  CMergedFolder *v28; // [rsp+50h] [rbp-30h]
  const struct _ITEMID_CHILD *const *v29; // [rsp+58h] [rbp-28h]
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-20h] BYREF
  struct CMergedFldrNamespace *Ptr; // [rsp+68h] [rbp-18h] BYREF

  v29 = a3;
  v26 = a2;
  v28 = this;
  if ( a2 && a3 )
  {
    SubPidl = 0;
    v6 = 0LL;
    v25 = 0;
    do
    {
      if ( (unsigned int)v6 >= a2 )
        break;
      v7 = a3[v6];
      v8 = 0;
      pidl = 0LL;
LABEL_6:
      v27 = 0LL;
      Ptr = 0LL;
      if ( (int)CMergedFolder::_IsWrap(v7) >= 0 && v8 < CMergedFolder::_GetSourceCount(v9) )
      {
        v11 = v8;
        for ( i = v10;
              ;
              i = (__int16 *)((char *)i
                            + (-(__int64)(*((_DWORD *)v7 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL)
                            + (unsigned __int16)i[2]
                            + 6) )
        {
          v13 = (unsigned __int16)i[2];
          v14 = (-(__int64)(*((_DWORD *)v7 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + 6;
          if ( (char *)i + v13 + v14 > (char *)v7 + ILGetSize((LPCITEMIDLIST)v7) )
            break;
          if ( !v11 )
          {
            if ( *((_DWORD *)v7 + 2) < 4u )
            {
              v17 = *(_DWORD *)i;
              LOBYTE(v18) = 0;
            }
            else
            {
              v17 = (unsigned __int16)i[1];
              v18 = *i;
            }
            if ( v17 < 0 )
              break;
            v19 = (struct _DPA *)*((_QWORD *)v28 + 12);
            if ( !v19 )
              break;
            if ( v17 >= *(_DWORD *)v19 )
              break;
            Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v19, v17);
            v15 = Ptr;
            if ( !Ptr )
              break;
            v27 = (struct _ITEMID_CHILD *)ILCloneFirst((LPCITEMIDLIST)(i + 2));
            v16 = (ITEMIDLIST *)v27;
            if ( !v27 )
              break;
            if ( (v18 & 1) != 0 || (*((_DWORD *)v15 + 8) & 0x1800) != 0x1800 )
            {
              ILFree((LPITEMIDLIST)v27);
              ++v8;
              goto LABEL_6;
            }
            goto LABEL_22;
          }
          --v11;
        }
      }
      SubPidl = CMergedFolder::_GetSubPidl(v28, v7, 0, 0LL, 0LL, &v27, &Ptr);
      if ( SubPidl < 0 )
        break;
      v15 = Ptr;
      v16 = (ITEMIDLIST *)v27;
LABEL_22:
      v20 = *(_QWORD *)v15;
      v21 = *a4;
      pidl = v16;
      LODWORD(Ptr) = v21;
      SubPidl = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, struct CMergedFldrNamespace **))(*(_QWORD *)v20 + 72LL))(
                  v20,
                  1LL,
                  &pidl,
                  &Ptr);
      if ( SubPidl >= 0 )
      {
        v22 = (int)Ptr;
        CMergedFldrNamespace::_EnsureReadPropertyBag(v15);
        v23 = (*((_DWORD *)v15 + 271) | v22 & *((_DWORD *)v15 + 272)) & 0xFFFFFFFB;
        *a4 &= v23;
        LODWORD(Ptr) = v23;
      }
      ILFree(pidl);
      a3 = v29;
      v6 = (unsigned int)(v25 + 1);
      a2 = v26;
      ++v25;
    }
    while ( SubPidl >= 0 );
    return (unsigned int)SubPidl;
  }
  else
  {
    *a4 &= 0xE0010137;
    return 0LL;
  }
}
