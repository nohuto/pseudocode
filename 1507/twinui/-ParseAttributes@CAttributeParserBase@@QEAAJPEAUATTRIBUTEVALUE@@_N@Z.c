/*
 * XREFs of ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803253BC
 * Callers:
 *     ?_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIBUTEVALUE@@PEAPEAVCAppSpaceAttributeParser@@@Z @ 0x180311D7C (-_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIB.c)
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x18031766C (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x180325294 (-CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z.c)
 *     ?_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z @ 0x1803255B8 (-_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_String@CAttributeParserBase@@IEAAJI@Z @ 0x180325660 (-_ParseAttribute_String@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_StringChoices@CAttributeParserBase@@IEAAJI@Z @ 0x180325708 (-_ParseAttribute_StringChoices@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z @ 0x180325828 (-_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_UnsignedInteger@CAttributeParserBase@@IEAAJI@Z @ 0x180325898 (-_ParseAttribute_UnsignedInteger@CAttributeParserBase@@IEAAJI@Z.c)
 */

__int64 __fastcall CAttributeParserBase::ParseAttributes(struct ATTRIBUTEVALUE **this, LPCWSTR *a2, char a3)
{
  int v5; // ebx
  int v6; // ebp
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  struct ATTRIBUTEVALUE *v10; // rdi
  unsigned int v11; // edi
  struct ATTRIBUTEVALUE *v12; // rax
  __int64 v13; // rcx
  struct ATTRIBUTEVALUE *v14; // rax
  __int64 (__fastcall *v15)(struct ATTRIBUTEVALUE **); // rdi
  int v16; // eax
  __int64 v17; // r9
  int cchCount1; // [rsp+60h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0;
  if ( !this[6] )
    v5 = CAttributeParserBase::CopyAttributeArray((CAttributeParserBase *)this, a2, this + 6);
  v6 = 0;
  if ( v5 >= 0 )
  {
    v7 = (__int64)this[2];
    v8 = 0LL;
    if ( *(_DWORD *)v7 != -1 )
    {
      v9 = 0LL;
      do
      {
        if ( *(_BYTE *)(v7 + v9 + 16) )
          ++v6;
        v8 = (unsigned int)(v8 + 1);
        v9 = 24 * v8;
      }
      while ( *(_DWORD *)(v7 + 24 * v8) != -1 );
    }
    do
    {
      v10 = this[1];
      lpString1 = 0LL;
      cchCount1 = 0;
      v5 = (*(__int64 (__fastcall **)(struct ATTRIBUTEVALUE *, __int64, __int64))(*(_QWORD *)v10 + 72LL))(v10, v7, v8);
      if ( v5 )
        break;
      v5 = (*(__int64 (__fastcall **)(struct ATTRIBUTEVALUE *, LPCWCH *, int *))(*(_QWORD *)this[1] + 112LL))(
             this[1],
             &lpString1,
             &cchCount1);
      v11 = 0;
      if ( v5 >= 0 )
      {
        while ( 1 )
        {
          v12 = this[2];
          if ( *((_DWORD *)v12 + 6 * v11) == -1 )
            break;
          if ( CompareStringOrdinal(
                 lpString1,
                 cchCount1,
                 *((LPCWCH *)this[5] + 3 * *((unsigned int *)v12 + 6 * v11)),
                 -1,
                 0) == 2 )
          {
            ++*((_DWORD *)this + 8);
            v13 = 3LL * v11;
            v14 = this[2];
            if ( *((_BYTE *)v14 + 24 * v11 + 16) )
              --v6;
            v15 = (__int64 (__fastcall *)(struct ATTRIBUTEVALUE **))*((_QWORD *)v14 + 3 * v11 + 1);
            if ( v15 )
            {
              v16 = v15(this);
            }
            else
            {
              v17 = *((unsigned int *)v14 + 2 * v13);
              v7 = 3 * v17;
              switch ( *((_DWORD *)this[5] + 6 * v17 + 2) )
              {
                case 1:
                  v16 = CAttributeParserBase::_ParseAttribute_UnsignedInteger((CAttributeParserBase *)this, v17);
                  break;
                case 2:
                  v16 = CAttributeParserBase::_ParseAttribute_UnsignedFloat((CAttributeParserBase *)this, v17);
                  break;
                case 3:
                  v16 = CAttributeParserBase::_ParseAttribute_Color((CAttributeParserBase *)this, v17);
                  break;
                default:
                  v8 = (unsigned int)(*((_DWORD *)this[5] + 6 * v17 + 2) - 4);
                  if ( *((_DWORD *)this[5] + 6 * v17 + 2) == 4 )
                  {
                    v16 = CAttributeParserBase::_ParseAttribute_String((CAttributeParserBase *)this, v17);
                  }
                  else
                  {
                    if ( *((_DWORD *)this[5] + 6 * v17 + 2) != 5 )
                      goto LABEL_30;
                    v16 = CAttributeParserBase::_ParseAttribute_StringChoices((CAttributeParserBase *)this, v17);
                  }
                  break;
              }
            }
            v5 = v16;
            goto LABEL_30;
          }
          ++v11;
        }
      }
      *((_BYTE *)this + 24) = 1;
      if ( a3 )
      {
        v5 = -2147418113;
        break;
      }
LABEL_30:
      ;
    }
    while ( v5 >= 0 );
    if ( v5 >= 0 && v6 )
      v5 = -2147467259;
  }
  if ( v5 == 1 )
    return 0;
  return (unsigned int)v5;
}
