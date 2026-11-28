/*
 * XREFs of ?Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CC7E4
 * Callers:
 *     ?Parse@CTpResponseSection@@QEAAJPEAU_TPCXMLR_STATE@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CE0DC (-Parse@CTpResponseSection@@QEAAJPEAU_TPCXMLR_STATE@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Parse@CTpArgumentSet@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CBC04 (-Parse@CTpArgumentSet@@QEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 *     ?SetBasicNames@CTpNamespaceTree@@UEAAJPEBG00@Z @ 0x1800CC3B0 (-SetBasicNames@CTpNamespaceTree@@UEAAJPEBG00@Z.c)
 *     ?XmlrxReadNextNode@@YAJPEAU_TPCXMLR_STATE@@W4XmlNodeType@@@Z @ 0x1800CE4E4 (-XmlrxReadNextNode@@YAJPEAU_TPCXMLR_STATE@@W4XmlNodeType@@@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTpNamespaceTree::Parse(CTpNamespaceTree *this, struct _TPCXMLR_STATE *a2)
{
  _QWORD *v3; // r14
  const wchar_t **v4; // rsi
  int NextNode; // ebx
  unsigned __int16 **v6; // rcx
  unsigned __int16 *v8[2]; // [rsp+28h] [rbp-58h] BYREF
  unsigned __int16 *v9[2]; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v10[2]; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v11[2]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v12[3]; // [rsp+68h] [rbp-18h] BYREF
  wchar_t *String1; // [rsp+C8h] [rbp+48h] BYREF
  unsigned __int16 *v14; // [rsp+D0h] [rbp+50h] BYREF

  String1 = 0LL;
  v14 = 0LL;
  v11[0] = 0LL;
  v11[1] = 0LL;
  v10[0] = 0LL;
  v10[1] = 0LL;
  v9[0] = 0LL;
  v9[1] = 0LL;
  v8[0] = 0LL;
  v8[1] = 0LL;
  v3 = *(_QWORD **)a2;
  v12[0] = *(_QWORD *)a2;
  v4 = (const wchar_t **)*((_QWORD *)a2 + 1);
  v12[1] = v4;
  v12[2] = *((_QWORD *)a2 + 2);
  NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)v12, XmlNodeType_Element);
  if ( !NextNode )
  {
    if ( !*v4 || _wcsicmp(*v4, L"namespace") )
      goto LABEL_28;
    *v4 = 0LL;
    while ( !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 72LL))(*v3) )
    {
      NextNode = (*(__int64 (__fastcall **)(_QWORD, wchar_t **, _QWORD))(*(_QWORD *)*v3 + 112LL))(*v3, &String1, 0LL);
      if ( NextNode < 0 )
        goto LABEL_29;
      NextNode = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD))(*(_QWORD *)*v3 + 128LL))(
                   *v3,
                   &v14,
                   0LL);
      if ( NextNode < 0 )
        goto LABEL_29;
      if ( !String1 || !v14 )
        goto LABEL_21;
      if ( _wcsicmp(String1, L"svc") )
      {
        if ( _wcsicmp(String1, L"ptr") )
        {
          if ( _wcsicmp(String1, L"gp") )
          {
            if ( _wcsicmp(String1, L"app") )
            {
              NextNode = -2147024883;
              goto LABEL_29;
            }
            v6 = v8;
          }
          else
          {
            v6 = v9;
          }
        }
        else
        {
          v6 = v10;
        }
      }
      else
      {
        v6 = v11;
      }
      NextNode = CString::Copy((CString *)v6, v14);
      if ( NextNode < 0 )
        goto LABEL_29;
    }
    String1 = 0LL;
    v14 = 0LL;
LABEL_21:
    NextNode = CTpArgumentSet::Parse((CTpNamespaceTree *)((char *)this + 80), (struct _TPCXMLR_STATE *)v12);
    if ( NextNode >= 0 )
    {
      NextNode = CTpNamespaceTree::SetBasicNames(this, v11[0], v10[0], v9[0]);
      if ( NextNode >= 0 )
      {
        NextNode = CString::Copy((CTpNamespaceTree *)((char *)this + 56), v8[0]);
        if ( NextNode >= 0 )
        {
          NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)v12, XmlNodeType_EndElement);
          if ( !NextNode )
          {
            if ( *v4 && !_wcsicmp(*v4, L"namespace") )
            {
              *v4 = 0LL;
              NextNode = 0;
              goto LABEL_29;
            }
LABEL_28:
            NextNode = -2147024773;
          }
        }
      }
    }
  }
LABEL_29:
  CString::UnInitialize((CString *)v8, 1);
  CString::UnInitialize((CString *)v9, 1);
  CString::UnInitialize((CString *)v10, 1);
  CString::UnInitialize((CString *)v11, 1);
  return (unsigned int)NextNode;
}
