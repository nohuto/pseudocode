/*
 * XREFs of ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051F6C8
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18051F09C (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18051CFF4 (-GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18051D05C (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x18051D7EC (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z @ 0x18051F078 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18051F210 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051F52C (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z @ 0x18051FF04 (-FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteSubNodes(
        CByteHashTable ***this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int CurrentIndex; // edi
  CByteHashTable *v7; // rax
  _DWORD *v8; // rax
  int v9; // r12d
  int v10; // r15d
  PVOID Ptr; // r14
  const struct XMLPROP_ITEM *v12; // rbx
  const struct XMLPROP_ITEM *i; // rbx
  CXmlElement *v14; // rcx
  int v15; // eax
  CXmlElement *v16; // rcx
  unsigned int v17; // ebp
  int v18; // eax
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF

  CurrentIndex = 0;
  v7 = (*this)[2];
  if ( !v7 )
    goto LABEL_19;
  v8 = (_DWORD *)*((_QWORD *)v7 + 3);
  v9 = v8 ? *v8 : 0;
  v10 = 0;
  if ( v9 <= 0 )
    goto LABEL_19;
  do
  {
    if ( CurrentIndex < 0 )
      return (unsigned int)CurrentIndex;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)(*this)[2] + 3), v10);
    if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr) == 5 )
    {
      v12 = (const struct XMLPROP_ITEM *)*((_QWORD *)Ptr + 4);
      if ( *((_DWORD *)a2 + 2) == 6 && *((_QWORD *)a2 + 3) || *((_DWORD *)a2 + 2) == 7 )
        CurrentIndex = CXPContext::SetIndex(*this, *((const struct XMLPROP_ITEM **)Ptr + 4), *((_DWORD *)Ptr + 12));
      if ( CurrentIndex >= 0 )
      {
        CurrentIndex = PropsToXmlEngine::_WriteNode(
                         (PropsToXmlEngine *)this,
                         v12,
                         *((const unsigned __int16 **)Ptr + 5),
                         *((_DWORD *)Ptr + 12),
                         (struct CXmlElement *)Ptr);
        if ( CurrentIndex == -2147319765 )
          CurrentIndex = 0;
      }
    }
    else
    {
      CurrentIndex = PropsToXmlEngine::_WritePendingElement((struct IXmlWriter **)this, *this);
      if ( CurrentIndex >= 0 )
        CurrentIndex = (*(__int64 (__fastcall **)(PVOID, CByteHashTable **))(*(_QWORD *)Ptr + 24LL))(Ptr, this[1]);
    }
    ++v10;
  }
  while ( v10 < v9 );
  if ( CurrentIndex >= 0 )
  {
LABEL_19:
    if ( *((_DWORD *)a2 + 2) == 6 )
    {
      for ( i = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 4); ; i = *(const struct XMLPROP_ITEM **)i )
      {
LABEL_49:
        if ( !i || CurrentIndex < 0 )
          return (unsigned int)CurrentIndex;
        if ( ((*((_DWORD *)i + 2) - 2) & 0xFFFFFFFD) == 0 )
        {
          v14 = (*this)[2];
          if ( !v14 || !CXmlElement::FindMappedChild(v14, i, a3, a4) )
          {
LABEL_27:
            v15 = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, i, 0LL, 0, 0LL);
LABEL_47:
            CurrentIndex = v15;
            continue;
          }
        }
        if ( (unsigned int)(*((_DWORD *)i + 2) - 6) > 1
          || (v16 = (*this)[2]) != 0LL && CXmlElement::FindMappedChild(v16, i, a3, a4) )
        {
          if ( *((_DWORD *)i + 2) != 5 )
            continue;
          v15 = PropsToXmlEngine::_WriteRemainingOpenProps((struct CXPContext **)this, i);
          goto LABEL_47;
        }
        if ( *((_DWORD *)i + 2) != 6 )
          goto LABEL_41;
        if ( !*((_QWORD *)i + 3) )
          goto LABEL_27;
        if ( *((_DWORD *)i + 2) == 6 )
        {
          if ( *((_DWORD *)i + 10) == 1 )
            goto LABEL_42;
        }
        else
        {
LABEL_41:
          if ( *((_DWORD *)i + 8) == 1 )
          {
LABEL_42:
            CurrentIndex = CXPContext::GetCurrentIndex((CXPContext *)*this, i, (unsigned __int8 *)&v20);
            if ( CurrentIndex >= 0 && v20 == -1 )
              CurrentIndex = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, i, 0LL, 0, 0LL);
            goto LABEL_39;
          }
        }
        CurrentIndex = CXPContext::GetNextIndex(*this, i, &v20);
        if ( CurrentIndex >= 0 )
        {
          v17 = v20;
          do
          {
            v18 = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, i, 0LL, v17++, 0LL);
            CurrentIndex = v18;
          }
          while ( v18 >= 0 );
          v20 = v17;
        }
LABEL_39:
        if ( CurrentIndex == -2147319765 )
          CurrentIndex = 0;
      }
    }
    if ( *((_DWORD *)a2 + 2) == 7 )
    {
      i = *(const struct XMLPROP_ITEM **)(*((_QWORD *)a2 + 2) + 32LL);
      goto LABEL_49;
    }
  }
  return (unsigned int)CurrentIndex;
}
