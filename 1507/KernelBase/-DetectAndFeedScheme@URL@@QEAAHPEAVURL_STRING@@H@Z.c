/*
 * XREFs of ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x1800128A8
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180011920 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180012084 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180012B08 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXPEBG@Z @ 0x180012D50 (-Accept@URL_STRING@@QEAAXPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180012DA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x180012FE0 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180054E60 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 */

__int64 __fastcall URL::DetectAndFeedScheme(URL *this, unsigned __int16 **a2)
{
  const unsigned __int16 *Char; // r14
  URL *v5; // rcx
  const unsigned __int16 *v6; // rax
  URL *v7; // rcx
  int v8; // r15d
  const unsigned __int16 *v9; // rdx
  URL *v10; // rcx
  unsigned int IsLocalDrive; // esi
  __int64 v12; // r9
  int v13; // r10d
  int v14; // eax
  URL *v16; // rcx
  const unsigned __int16 *v17; // rax
  URL *v18; // rcx
  const unsigned __int16 *v19; // rbx
  int v20; // r10d
  unsigned __int16 v21; // ax
  URL *v22; // rcx
  enum URL_SCHEME SchemeTypeAndFlagsSpecialW; // eax
  int v24; // ecx
  unsigned __int16 *v25; // r8
  unsigned __int16 v26; // ax
  const unsigned __int16 *v27; // rax
  __int64 v28; // r8
  const unsigned __int16 *v29; // rax

  Char = URL::NextChar(this, *((const unsigned __int16 **)this + 1));
  v6 = URL::NextChar(v5, *((const unsigned __int16 **)this + 1));
  v8 = 0;
  IsLocalDrive = URL::IsLocalDrive(v7, v6);
  if ( !IsLocalDrive && *(_WORD *)v12 == 92 )
  {
    v29 = URL::NextChar(v10, (const unsigned __int16 *)(v12 + 2));
    if ( *v29 == 92 )
    {
      IsLocalDrive = 1;
      goto LABEL_3;
    }
    IsLocalDrive = 0;
  }
  if ( IsLocalDrive )
  {
LABEL_3:
    *((_DWORD *)this + 4) = 9;
    if ( !v13 )
    {
      URL_STRING::Accept((URL_STRING *)a2, v9);
      URL_STRING::Accept((URL_STRING *)a2, 0x3Au);
      v14 = *((_DWORD *)this + 4);
      *((_DWORD *)this + 5) = 8;
      *((_DWORD *)a2 + 9) |= 0x20001000u;
      *(_DWORD *)a2 = v14;
      *((_DWORD *)a2 + 7) = 8;
      *((_DWORD *)a2 + 11) = 8;
      return IsLocalDrive;
    }
    if ( *(_DWORD *)a2 == 9 )
      return IsLocalDrive;
LABEL_28:
    *((_QWORD *)this + 1) = &unk_1800CEBA4;
    return IsLocalDrive;
  }
  while ( (unsigned int)IsValidSchemeCharW(*Char) )
    Char = URL::NextChar(v16, Char + 1);
  if ( *Char == 58 )
  {
    v17 = URL::NextChar(v16, *((const unsigned __int16 **)this + 1));
    v19 = v17;
    IsLocalDrive = 1;
    if ( v20 )
    {
      v25 = a2[72];
      if ( v17 > Char )
        goto LABEL_23;
      do
      {
        v26 = *v19;
        if ( (unsigned __int16)(*v19 - 65) <= 0x19u )
          v26 += 32;
        if ( v26 != *v25 )
          break;
        v27 = URL::NextChar(v18, v19 + 1);
        v25 = (unsigned __int16 *)(v28 + 2);
        v19 = v27;
      }
      while ( v27 <= Char );
      if ( v19 > Char )
      {
LABEL_23:
        *((_QWORD *)this + 1) = v19;
        return IsLocalDrive;
      }
      goto LABEL_28;
    }
    while ( v17 <= Char )
    {
      v21 = *v19;
      if ( (unsigned __int16)(*v19 - 65) <= 0x19u )
        v21 += 32;
      URL_STRING::Accept((URL_STRING *)a2, v21);
      ++v8;
      v17 = URL::NextChar(v22, v19 + 1);
      v19 = v17;
    }
    *((_QWORD *)this + 1) = v19;
    SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a2[72], v8 - 1, (unsigned int *)this + 5);
    v24 = *((_DWORD *)this + 5);
    *((_DWORD *)this + 4) = SchemeTypeAndFlagsSpecialW;
    *((_DWORD *)a2 + 7) = v24;
    *((_DWORD *)a2 + 11) = v24 & 8;
    *(_DWORD *)a2 = SchemeTypeAndFlagsSpecialW;
  }
  return IsLocalDrive;
}
