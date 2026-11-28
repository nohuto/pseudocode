/*
 * XREFs of AppContainerLookupDisplayNameMrtReference @ 0x180003140
 * Callers:
 *     AppXLookupDisplayName @ 0x1800B50C0 (AppXLookupDisplayName.c)
 * Callees:
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180030630 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180032A24 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180032B30 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall AppContainerLookupDisplayNameMrtReference(void *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  _WORD *v5; // rax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  _WORD *v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( a1 && a2 )
  {
    v8 = 0LL;
    v7 = 0;
    v9 = 0;
    v4 = AppContainerRegistration::LookupStringValue(a1, L"DisplayName", 0x1FFu, (struct Common::StringBuffer *)&v7);
    if ( v4 >= 0 )
    {
      v5 = v8;
      if ( v8 )
      {
LABEL_5:
        v8 = 0LL;
        v7 = 0;
        v9 = 0;
        *a2 = v5;
LABEL_6:
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v7);
        return v2;
      }
      v4 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v7, 1u);
      if ( v4 >= 0 )
      {
        v5 = v8;
        *v8 = 0;
        goto LABEL_5;
      }
    }
    v2 = v4;
    goto LABEL_6;
  }
  return 2147942487LL;
}
