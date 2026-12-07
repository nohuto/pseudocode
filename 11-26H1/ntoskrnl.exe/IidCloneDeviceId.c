/*
 * XREFs of IidCloneDeviceId
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 *     HalpIommuCloneDeviceId
 * Callees:
 *     IidCloneDeviceIdAcpi
 *     IidCloneDeviceIdPci
 *     memmove
 */

__int64 __fastcall IidCloneDeviceId(_DWORD *Src, _OWORD *a2, size_t a3)
{
  if ( Src && a2 && (unsigned int)(*Src - 1) <= 4 )
  {
    if ( *Src == 1 )
    {
      return IidCloneDeviceIdPci((__int64)Src, (__int64)a2);
    }
    if ( *Src == 2 )
    {
      return IidCloneDeviceIdAcpi((__int64)Src, (__int64)a2);
    }
    if ( *Src != 4 )
    {
      if ( *Src != 5 )
      {
        return 3221225659LL;
      }
      memmove(a2, Src, a3);
      return 0LL;
    }
    if ( a3 == 24 )
    {
      *a2 = *(_OWORD *)Src;
      *((_QWORD *)a2 + 2) = *((_QWORD *)Src + 2);
      return 0LL;
    }
  }
  return 3221225485LL;
}
