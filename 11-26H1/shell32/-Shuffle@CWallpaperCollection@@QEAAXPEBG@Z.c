/*
 * XREFs of ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x1801044A4
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1801053F8 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x180104464 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     DPA_SetPtr @ 0x180104730 (DPA_SetPtr.c)
 *     DPA_Grow @ 0x1801047A4 (DPA_Grow.c)
 *     ?GetRandomInt@@YAKK@Z @ 0x180104874 (-GetRandomInt@@YAKK@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x180104A4C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     _o_srand_0 @ 0x1802ABB20 (_o_srand_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CWallpaperCollection::Shuffle(CWallpaperCollection *this, const unsigned __int16 *a2)
{
  const WCHAR *v2; // r13
  _DWORD *v4; // rsi
  HDPA *v5; // r15
  __int64 v6; // rbx
  int *v7; // rcx
  const ITEMIDLIST *v8; // rcx
  LPITEMIDLIST v9; // r12
  HDPA v10; // rdi
  DWORD TickCount; // eax
  unsigned int v12; // edi
  void *v13; // r12
  void *v14; // r8
  int v15; // ebx
  __int64 v16; // rbx
  HDPA v17; // rcx
  unsigned int v18; // ecx
  unsigned int RandomInt; // eax
  HDPA *pbBuffer; // [rsp+80h] [rbp+48h] BYREF
  const unsigned __int16 *v21; // [rsp+88h] [rbp+50h]
  HCRYPTPROV phProv; // [rsp+90h] [rbp+58h] BYREF
  void *p; // [rsp+98h] [rbp+60h] BYREF

  v21 = a2;
  v2 = a2;
  v4 = (_DWORD *)**((_QWORD **)this + 1);
  if ( v4 )
    LODWORD(v4) = *v4;
  pbBuffer = 0LL;
  if ( (int)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance((int)v4) >= 0 )
  {
    v5 = pbBuffer;
    v6 = 0LL;
    if ( !(_DWORD)v4 )
      goto LABEL_17;
    while ( 1 )
    {
      v7 = (int *)**((_QWORD **)this + 1);
      if ( v7 && (unsigned int)v6 < (__int64)*v7 )
        v8 = *(const ITEMIDLIST **)(*((_QWORD *)v7 + 1) + 8 * v6);
      else
        v8 = 0LL;
      v9 = ILClone(v8);
      if ( !v9 )
        goto LABEL_15;
      v10 = *v5;
      if ( !*v5 || (unsigned int)v6 > 0x7FFFFFFE )
        goto LABEL_15;
      if ( (int)v6 < *(_DWORD *)v10 )
        goto LABEL_14;
      if ( DPA_Grow(*v5, v6 + 1) )
        break;
LABEL_15:
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= (unsigned int)v4 )
      {
        v2 = v21;
LABEL_17:
        TickCount = GetTickCount();
        phProv = 0LL;
        LODWORD(pbBuffer) = TickCount;
        if ( CryptAcquireContextW(&phProv, 0LL, 0LL, 1u, 0) )
        {
          CryptGenRandom(phProv, 4u, (BYTE *)&pbBuffer);
          CryptReleaseContext(phProv, 0);
        }
        o_srand_0((unsigned int)pbBuffer);
        v12 = *((_DWORD *)this + 6);
        while ( 2 )
        {
          if ( v12 >= (unsigned int)v4 )
          {
            if ( v2 )
            {
              if ( *v2 )
              {
                p = 0LL;
                if ( SHParseDisplayName(v2, 0LL, (LPITEMIDLIST *)&p, 0, 0LL) >= 0 )
                {
                  if ( *v5 )
                    v18 = *(_DWORD *)*v5;
                  else
                    v18 = 0;
                  RandomInt = GetRandomInt(v18);
                  if ( DPA_InsertPtr(*v5, RandomInt + 1, p) == -1 )
                    ILFree((LPITEMIDLIST)p);
                }
              }
            }
            CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(*((volatile signed __int32 **)this + 1));
            *((_QWORD *)this + 1) = v5;
            return;
          }
          v15 = *((_DWORD *)this + 6);
          v16 = GetRandomInt((_DWORD)v4 - v15) + v15;
          if ( v12 != (_DWORD)v16 )
          {
            v17 = *v5;
            if ( *v5 && v12 < (__int64)*(int *)v17 )
            {
              v13 = *(void **)(*((_QWORD *)v17 + 1) + 8LL * v12);
LABEL_22:
              if ( (unsigned int)v16 < (__int64)*(int *)v17 )
              {
                v14 = *(void **)(*((_QWORD *)v17 + 1) + 8 * v16);
                goto LABEL_24;
              }
            }
            else
            {
              v13 = 0LL;
              if ( v17 )
                goto LABEL_22;
            }
            v14 = 0LL;
LABEL_24:
            DPA_SetPtr(v17, v12, v14);
            DPA_SetPtr(*v5, v16, v13);
          }
          ++v12;
          continue;
        }
      }
    }
    memset_0((void *)(*((_QWORD *)v10 + 1) + 8LL * *(int *)v10), 0, 8LL * ((int)v6 - *(_DWORD *)v10));
    *(_DWORD *)v10 = v6 + 1;
LABEL_14:
    *(_QWORD *)(*((_QWORD *)v10 + 1) + 8LL * (int)v6) = v9;
    goto LABEL_15;
  }
}
