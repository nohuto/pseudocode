/*
 * XREFs of MiBackSystemImageWithPagefile
 * Callers:
 *     FsRtlSetDriverBacking
 *     MiBackSystemImageWithPagefile
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiBackSingleImageWithPagefile
 *     MiBackSystemImageWithPagefile
 *     MiGetBaseLoaderPortion
 *     MiLockLoaderEntry
 *     MiUnlockLoaderEntry
 */

__int64 __fastcall MiBackSystemImageWithPagefile(__int64 a1, unsigned int a2)
{
  __int64 BaseLoaderPortion; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbp
  unsigned __int64 v8; // rdi
  int v9; // r12d
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r14
  __int128 v15; // [rsp+20h] [rbp-48h] BYREF

  v15 = 0LL;
  BaseLoaderPortion = MiGetBaseLoaderPortion(a1);
  v7 = BaseLoaderPortion;
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x20) != 0 || (*(_DWORD *)(BaseLoaderPortion + 184) & 0x40) != 0 )
  {
    if ( a2 )
    {
      MiUnlockLoaderEntry(v6, 0);
    }
    return 0LL;
  }
  else
  {
    if ( v5
      && (*(_DWORD *)(BaseLoaderPortion + 184) & 0x10) == 0
      && !(unsigned int)MI_IS_PHYSICAL_ADDRESS(*(_QWORD *)(v6 + 48)) )
    {
      MiBackSingleImageWithPagefile(a1);
    }
    v8 = *(_QWORD *)(a1 + 136);
    v9 = 0;
    if ( v8 == 1 || v8 == -2LL )
    {
      goto LABEL_29;
    }
    if ( (v8 & 1) != 0 )
    {
      *(_QWORD *)&v15 = 1LL;
      *((_QWORD *)&v15 + 1) = v8 & 0xFFFFFFFFFFFFFFFEuLL;
      v8 = (unsigned __int64)&v15;
    }
    *(_DWORD *)(v7 + 184) |= 0x40u;
    v10 = 0LL;
    v11 = *(_QWORD *)v8;
    while ( v10 < v11 )
    {
      v12 = *(_QWORD *)(v8 + 8 * v10 + 8);
      if ( !v12 )
      {
        goto LABEL_28;
      }
      if ( *(_QWORD *)(v12 + 136) != 1LL )
      {
        goto LABEL_17;
      }
      ++v10;
    }
    if ( v10 == v11 )
    {
      goto LABEL_28;
    }
LABEL_17:
    if ( a2 )
    {
      MiUnlockLoaderEntry(a1, 0);
    }
    while ( v10 < *(_QWORD *)v8 )
    {
      v13 = *(_QWORD *)(v8 + 8 * v10 + 8);
      if ( !v13 )
      {
        break;
      }
      if ( *(_QWORD *)(v13 + 136) != 1LL )
      {
        if ( a2 )
        {
          MiLockLoaderEntry(*(_QWORD *)(v8 + 8 * v10 + 8), 0);
        }
        v9 = MiBackSystemImageWithPagefile(v13, a2);
        if ( v9 < 0 )
        {
          break;
        }
      }
      ++v10;
    }
    if ( a2 )
    {
      MiLockLoaderEntry(a1, 0);
    }
LABEL_28:
    *(_DWORD *)(v7 + 184) &= ~0x40u;
    if ( v9 >= 0 )
    {
LABEL_29:
      *(_DWORD *)(v7 + 184) |= 0x20u;
    }
    if ( a2 )
    {
      MiUnlockLoaderEntry(a1, 0);
    }
    return (unsigned int)v9;
  }
}
