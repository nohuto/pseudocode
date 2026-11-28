/*
 * XREFs of ?Init@CFTEnumAssocInfo@@UEAAJKPEBGK@Z @ 0x1805BAF60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CFTEnumAssocInfo::Init(CFTEnumAssocInfo *this, int a2, unsigned __int16 *a3, int a4)
{
  unsigned int v4; // r10d
  unsigned __int16 *v5; // rcx

  if ( (a2 & 2) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
LABEL_5:
      v4 = -2147024809;
      if ( (a2 & 4) == 0 )
        return v4;
    }
  }
  else if ( (a2 & 1) == 0 )
  {
    goto LABEL_5;
  }
  *((_DWORD *)this + 3) = a2;
  v4 = 0;
  *((_DWORD *)this + 134) = a4;
  v5 = (unsigned __int16 *)((char *)this + 16);
  if ( a3 )
    StringCchCopyW(v5, 0x104uLL, a3);
  else
    *v5 = 0;
  return v4;
}
