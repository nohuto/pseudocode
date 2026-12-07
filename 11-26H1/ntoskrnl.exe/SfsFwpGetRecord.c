/*
 * XREFs of SfsFwpGetRecord
 * Callers:
 *     PrExtGetRecord
 * Callees:
 *     DrpGetRecord
 *     DrpGetRecordCount
 *     DrpGetSectionAtIndex
 */

__int64 __fastcall SfsFwpGetRecord(__int64 a1, unsigned __int64 a2, _QWORD *a3, _QWORD *a4, unsigned int *a5)
{
  int RecordCount; // edx
  unsigned int v14; // r14d
  unsigned int i; // edi
  _DWORD *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r10
  __int64 v21; // r11
  __int64 j; // rcx
  unsigned int v23; // eax
  unsigned int v25; // [rsp+20h] [rbp-38h] BYREF
  int v26; // [rsp+24h] [rbp-34h]
  _DWORD *v27; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v28[5]; // [rsp+30h] [rbp-28h] BYREF

  v27 = 0LL;
  v28[0] = 0LL;
  _RAX = 1LL;
  v25 = 0;
  __asm { cpuid }
  v26 = _RAX;
  RecordCount = DrpGetRecordCount(a1, a2, (__int64)&v25);
  if ( RecordCount >= 0 )
  {
    v14 = -1;
    for ( i = 0; i < v25; ++i )
    {
      RecordCount = DrpGetSectionAtIndex(a1, a2, i, (__int64)&v27);
      if ( RecordCount < 0 )
      {
        return (unsigned int)-1073741811;
      }
      v16 = v27;
      if ( *v27 == 14 )
      {
        RecordCount = DrpGetRecord(a1, a2, (__int64)v27, (__int64)v28);
        if ( RecordCount < 0 )
        {
          return (unsigned int)-1073741811;
        }
        v17 = v28[0];
        if ( !v28[0] )
        {
          return (unsigned int)-1073741811;
        }
        v18 = *((_QWORD *)v16 + 3);
        if ( v18 + 24 > a2 )
        {
          return (unsigned int)-1073741811;
        }
        v19 = *(unsigned int *)(v28[0] + 20LL);
        v20 = *(_QWORD *)(v28[0] + 8LL);
        if ( v20 + v18 + 4 * v19 + 24 > a2 )
        {
          return (unsigned int)-1073741811;
        }
        v21 = *((_QWORD *)v16 + 2);
        if ( v21 != v20 + 4 * (v19 + 6) )
        {
          return (unsigned int)-1073741811;
        }
        for ( j = 0LL; (unsigned int)j < (unsigned int)v19; j = (unsigned int)(j + 1) )
        {
          if ( *(_DWORD *)(v28[0] + 4 * j + 24) == v26 )
          {
            v23 = v16[2];
            if ( SfsCurrentlyInstalledVersion < v23 && v23 < v14 )
            {
              v14 = v16[2];
              AttemptedSfsUpdateVersion = v14;
              RecordCount = 0;
              *a4 = v21;
              *a5 = v23;
              *a3 = v17;
            }
            break;
          }
        }
      }
    }
    if ( !AttemptedSfsUpdateVersion )
    {
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)RecordCount;
}
