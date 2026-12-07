/*
 * XREFs of HvpViewMapStart
 * Callers:
 *     HvHiveStartEmptyClone
 *     HvLoadHive
 * Callees:
 *     CmSiCreateSectionForFile
 *     CmSiGetSectionLength
 *     HvpViewMapCreateViewsForRegion
 */

__int64 __fastcall HvpViewMapStart(ULONG_PTR a1, void *a2, int a3, __int64 a4, int a5)
{
  char v5; // al
  int SectionForFile; // ecx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  *(_DWORD *)(a1 + 32) = a5;
  v12 = 0LL;
  *(_QWORD *)(a1 + 24) = a4;
  SectionForFile = CmSiCreateSectionForFile((HANDLE *)a1, (v5 & 1) != 0 ? 5 : 23, 2 * !(v5 & 1) + 2, a4, a2);
  if ( SectionForFile >= 0 )
  {
    SectionForFile = CmSiGetSectionLength(*(void **)a1, &v12);
    if ( SectionForFile >= 0 )
    {
      v9 = v12;
      *(_QWORD *)(a1 + 16) = v12;
      if ( v9 < 4096 )
      {
        return (unsigned int)-1073741492;
      }
      else
      {
        v10 = (unsigned int)(a3 + 4096);
        *(_QWORD *)(a1 + 8) = v10;
        SectionForFile = HvpViewMapCreateViewsForRegion(a1, 4096LL, v10, 1);
        if ( SectionForFile >= 0 )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)SectionForFile;
}
