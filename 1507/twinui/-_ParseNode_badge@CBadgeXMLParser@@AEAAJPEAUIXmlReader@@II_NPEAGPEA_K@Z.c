/*
 * XREFs of ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180317990
 * Callers:
 *     ?s_ParseNode_badge@CBadgeXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180317F60 (-s_ParseNode_badge@CBadgeXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??_GCAppSpaceAttributeParser@@UEAAPEAXI@Z @ 0x1803172D0 (--_GCAppSpaceAttributeParser@@UEAAPEAXI@Z.c)
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x18031766C (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 *     ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180317728 (-_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_ProcessValueString@CBadgeXMLParser@@AEAAJPEBGPEAW4TILE_BADGE_TYPE@@PEAI@Z @ 0x180317D14 (-_ProcessValueString@CBadgeXMLParser@@AEAAJPEBGPEAW4TILE_BADGE_TYPE@@PEAI@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseNode_badge(
        CBadgeXMLParser *this,
        struct IXmlReader *a2,
        const struct ATTRIBUTEDEFINITION *a3,
        __int64 a4,
        bool a5,
        unsigned __int16 *a6)
{
  int v6; // ebx
  bool v7; // zf
  unsigned int v8; // r14d
  int v9; // r15d
  struct CBadgeAttributeParser *v11; // rdi
  int v13; // eax
  _DWORD *v14; // rax
  __int64 v15; // rdx
  struct CBadgeAttributeParser *v17; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  v7 = *((_BYTE *)this + 41) == 0;
  v8 = a4;
  v9 = (int)a3;
  *((_BYTE *)this + 41) = 1;
  if ( !v7 )
    v6 = -2147467259;
  v11 = 0LL;
  v17 = 0LL;
  if ( v6 >= 0 )
  {
    v13 = CBadgeXMLParser::_ParseAttributes(this, a2, a3, a4, &v17);
    v11 = v17;
    v6 = v13;
    if ( v13 >= 0 )
    {
      v14 = (_DWORD *)*((_QWORD *)v17 + 6);
      if ( !*v14 || v14[2] <= 1u )
        *((_BYTE *)this + 40) = 1;
    }
  }
  if ( *((_BYTE *)this + 40) && *((_BYTE *)v11 + 24) )
    v6 = -2147467259;
  if ( v6 >= 0 )
  {
    v15 = *((_QWORD *)v11 + 6);
    if ( *(_DWORD *)(v15 + 16) )
    {
      v6 = CBadgeXMLParser::_ProcessValueString(
             this,
             *(const unsigned __int16 **)(v15 + 24),
             (enum TILE_BADGE_TYPE *)&v17,
             (unsigned int *)&a6);
      *(_DWORD *)(*((_QWORD *)this + 2) + 56LL) = (_DWORD)v17;
      *(_DWORD *)(*((_QWORD *)this + 2) + 52LL) = (_DWORD)a6;
    }
    if ( v6 >= 0 && !a5 )
      v6 = CBadgeXMLParser::_ParseNode(this, a2, v9, v8);
  }
  if ( v11 )
    CAppSpaceAttributeParser::`scalar deleting destructor'(v11, 1);
  return (unsigned int)v6;
}
