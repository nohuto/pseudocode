/*
 * XREFs of ILCompareRelIDs @ 0x180517AC4
 * Callers:
 *     CompareIDsImpl @ 0x18051BE10 (CompareIDsImpl.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     SHILCloneFirst @ 0x18051C21C (SHILCloneFirst.c)
 */

__int64 __fastcall ILCompareRelIDs(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 a4)
{
  _WORD *v4; // rbp
  _WORD *v7; // r14
  int v8; // esi
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  LPITEMIDLIST pidl; // [rsp+80h] [rbp+18h] BYREF

  v4 = (unsigned __int16 *)((char *)a3 + *a3);
  v7 = (unsigned __int16 *)((char *)a2 + *a2);
  if ( v7 && *v7 )
  {
    if ( v4 && *v4 )
    {
      v8 = SHILCloneFirst(a2, &pidl);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
               a1,
               pidl,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v11);
        if ( v8 >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
                 v11,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &v10) < 0 )
            a4 = 0LL;
          else
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _WORD *, _WORD *))(*(_QWORD *)v11 + 56LL))(
                 v11,
                 a4 & 0xFFFFFFFFFFFF0000uLL,
                 v7,
                 v4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ILFree(pidl);
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    if ( !v4 )
      return 0;
    v8 = 0xFFFF;
    if ( !*v4 )
      return 0;
  }
  return (unsigned int)v8;
}
