/*
 * XREFs of ?GetCategory@CMergedCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180415060
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 */

__int64 __fastcall CMergedCategorizer::GetCategory(
        CMergedFolder **this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 i; // rbx
  int v10; // r15d
  int j; // eax
  unsigned int v12; // [rsp+40h] [rbp-18h] BYREF
  struct CMergedFldrNamespace *v13[2]; // [rsp+48h] [rbp-10h] BYREF
  unsigned __int16 v14; // [rsp+A0h] [rbp+48h] BYREF

  result = 2147942405LL;
  if ( this[3] )
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      a4[i] = -1;
      v10 = 0;
      v14 = 0;
      v13[0] = 0LL;
      v12 = 0;
      for ( j = CMergedFolder::_GetSubPidl(this[3], a3[i], 0, &v12, &v14, 0LL, v13);
            j >= 0;
            j = CMergedFolder::_GetSubPidl(this[3], a3[i], v10, &v12, &v14, 0LL, v13) )
      {
        if ( (v14 & 1) == 0 )
        {
          a4[i] = v12;
          if ( (*((_DWORD *)v13[0] + 8) & 0x1800) != 0 )
            break;
        }
        ++v10;
      }
    }
    return 0LL;
  }
  return result;
}
