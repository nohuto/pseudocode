/*
 * XREFs of ?Contract@URL_STRING@@QEAAXH@Z @ 0x180012D1C
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180011920 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800122A8 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::Contract(URL_STRING *this, int a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  unsigned int v4; // edx
  __int64 v5; // rax
  unsigned int v6; // r8d

  v2 = (unsigned int)(*((_DWORD *)this + 1) - 2);
  if ( *(_DWORD *)this == 10 )
  {
    if ( !a2 && *(_WORD *)(*((_QWORD *)this + 72) + 2 * v2) == 47 )
      return;
    v4 = *((_DWORD *)this + 2) - 1;
    while ( 1 )
    {
      v2 = (unsigned int)(v2 - 1);
      if ( (unsigned int)v2 < v4 )
        break;
      if ( *(_WORD *)(*((_QWORD *)this + 72) + 2 * v2) == 47 )
      {
LABEL_16:
        if ( (unsigned int)v2 < v4 )
          break;
        v6 = v2 + 1;
        goto LABEL_19;
      }
    }
  }
  else
  {
    if ( !a2 )
    {
      v3 = *((_QWORD *)this + 72);
      if ( *(_WORD *)(v3 + 2 * v2) == 47 || *(_WORD *)(v3 + 2 * v2) == 92 )
        return;
    }
    v4 = *((_DWORD *)this + 2) - 1;
    while ( 1 )
    {
      v2 = (unsigned int)(v2 - 1);
      if ( (unsigned int)v2 < v4 )
        break;
      v5 = *((_QWORD *)this + 72);
      if ( *(_WORD *)(v5 + 2 * v2) == 47 || *(_WORD *)(v5 + 2 * v2) == 92 )
        goto LABEL_16;
    }
  }
  v6 = v4;
LABEL_19:
  *((_DWORD *)this + 1) = v6 + 1;
}
