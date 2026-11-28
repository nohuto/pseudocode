/*
 * XREFs of ?Parse@CTpArgumentSet@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CBC04
 * Callers:
 *     ?Parse@CTpGenericCommand@@UEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CB960 (-Parse@CTpGenericCommand@@UEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 *     ?Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CC7E4 (-Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?XmlrxReadNextNode@@YAJPEAU_TPCXMLR_STATE@@W4XmlNodeType@@@Z @ 0x1800CE4E4 (-XmlrxReadNextNode@@YAJPEAU_TPCXMLR_STATE@@W4XmlNodeType@@@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x1800D0F5C (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTpArgumentSet::Parse(CTpArgumentSet *this, struct _TPCXMLR_STATE *a2)
{
  _QWORD *v3; // r14
  const wchar_t **v4; // rsi
  int NextNode; // eax
  __int64 v6; // rbx
  unsigned int v7; // eax
  unsigned __int16 *v9; // [rsp+28h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-30h]
  int v11; // [rsp+34h] [rbp-2Ch]
  unsigned __int16 *v12; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+44h] [rbp-1Ch]
  _QWORD v15[3]; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 *v16; // [rsp+98h] [rbp+38h] BYREF

  v3 = *(_QWORD **)a2;
  v15[0] = *(_QWORD *)a2;
  v4 = (const wchar_t **)*((_QWORD *)a2 + 1);
  v15[1] = v4;
  v15[2] = *((_QWORD *)a2 + 2);
  NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)v15, XmlNodeType_Element);
  LODWORD(v6) = NextNode;
  if ( NextNode == -2147023547 )
  {
LABEL_27:
    LODWORD(v6) = 0;
  }
  else if ( !NextNode && *v4 )
  {
    if ( _wcsicmp(*v4, L"arg") )
    {
      LODWORD(v6) = -2147024773;
    }
    else
    {
      *v4 = 0LL;
      while ( 1 )
      {
        v12 = 0LL;
        v14 = 0;
        v13 = 0;
        v9 = 0LL;
        v11 = 0;
        v10 = 0;
        LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*v3 + 80LL))(
                        *v3,
                        L"nm",
                        0LL);
        if ( (_DWORD)v6 )
          break;
        LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD))(*(_QWORD *)*v3 + 128LL))(
                        *v3,
                        &v16,
                        0LL);
        if ( (int)v6 < 0 )
          break;
        LODWORD(v6) = CString::Copy((CString *)&v12, v16);
        if ( (int)v6 < 0 )
          break;
        LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*v3 + 80LL))(
                        *v3,
                        L"val",
                        0LL);
        if ( (_DWORD)v6 )
          break;
        LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD))(*(_QWORD *)*v3 + 128LL))(
                        *v3,
                        &v16,
                        0LL);
        if ( (int)v6 < 0 )
          break;
        LODWORD(v6) = CString::Copy((CString *)&v9, v16);
        if ( (int)v6 < 0 )
          break;
        LODWORD(v6) = CStringMap::AddToken((CTpArgumentSet *)((char *)this + 8), v12, v9);
        if ( (int)v6 < 0 )
          break;
        LODWORD(v6) = XmlrxReadNextNode((struct _TPCXMLR_STATE *)v15, XmlNodeType_EndElement);
        if ( (_DWORD)v6 )
          break;
        if ( !*v4 || _wcsicmp(*v4, L"arg") )
          goto LABEL_24;
        *v4 = 0LL;
        v7 = XmlrxReadNextNode((struct _TPCXMLR_STATE *)v15, XmlNodeType_Element);
        v6 = v7;
        if ( v7 == -2147023547 )
        {
          LODWORD(v6) = -2147023547;
        }
        else
        {
          if ( v7 || !*v4 )
            break;
          if ( _wcsicmp(*v4, L"arg") )
          {
LABEL_24:
            LODWORD(v6) = -2147024773;
            break;
          }
          *v4 = (const wchar_t *)(v6 & (unsigned __int64)*v4);
        }
        CString::UnInitialize((CString *)&v9, 1);
        CString::UnInitialize((CString *)&v12, 1);
        if ( (int)v6 < 0 )
          goto LABEL_27;
      }
      CString::UnInitialize((CString *)&v9, 1);
      CString::UnInitialize((CString *)&v12, 1);
    }
  }
  return (unsigned int)v6;
}
