/*
 * XREFs of EtwpGetTraceGuidList
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpCopyMetaProviderGuids
 *     EtwpGetGuidList
 *     EtwpMetaProviderCount
 */

__int64 __fastcall EtwpGetTraceGuidList(__int64 a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  int GuidList; // eax
  unsigned int v8; // r11d
  int v9; // ebp
  unsigned int v10; // ebx
  unsigned int i; // r8d
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0;
  GuidList = EtwpGetGuidList(a1, 0, a2, (struct _KLOCK_ENTRIES *)a3, &v15);
  v8 = -2147483643;
  v9 = GuidList;
  if ( GuidList == -2147483643 )
  {
    v13 = v15;
LABEL_12:
    *a4 = v13;
    v8 = v9;
    if ( v9 >= 0 && v13 > a3 )
    {
      return (unsigned int)-1073741789;
    }
  }
  else
  {
    v10 = v15;
    for ( i = 0; i < 0xA; ++i )
    {
      if ( ++v10 > 0xFFFFFFF )
      {
        *a4 = v10;
        return v8;
      }
      if ( v10 <= a3 )
      {
        *(_OWORD *)(a2 + 16LL * (v10 - 1)) = *(_OWORD *)&(*(&EtwpUmglProviders)[2 * i])[0];
      }
    }
    if ( a3 >= v10 )
    {
      EtwpCopyMetaProviderGuids(a2 + 16LL * v10, a3 - v10);
    }
    v12 = EtwpMetaProviderCount();
    v13 = v12 + v10;
    if ( v12 + v10 < v10 )
    {
      v13 = -1;
    }
    else if ( v13 <= 0xFFFFFFF )
    {
      goto LABEL_12;
    }
    *a4 = v13;
  }
  return v8;
}
