/*
 * XREFs of ?XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ @ 0x1800CE3A0
 * Callers:
 *     ?Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CB304 (-Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?Write@CTpArgumentSet@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBB1C (-Write@CTpArgumentSet@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?Write@CTpRequestSection@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBF7C (-Write@CTpRequestSection@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?Write@CTpNamespaceTree@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CC708 (-Write@CTpNamespaceTree@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?Write@CTpNonUniqueArgumentSet@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800D1BE0 (-Write@CTpNonUniqueArgumentSet@@QEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x1800CFAB0 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 XmlwxWriteStartElementWithAttributes(struct IXmlWriter *a1, const unsigned __int16 *a2, ...)
{
  int v3; // ebx
  unsigned int **v4; // rdi
  unsigned int *v5; // rsi
  unsigned int *v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+40h] [rbp-10h]
  int v12; // [rsp+44h] [rbp-Ch]
  const unsigned __int16 *v13; // [rsp+88h] [rbp+38h] BYREF

  v13 = a2;
  v10 = 0LL;
  v12 = 0;
  v11 = 0;
  v3 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const unsigned __int16 *, _QWORD))a1->lpVtbl->WriteStartElement)(
         a1,
         0LL,
         a2,
         0LL);
  if ( v3 >= 0 )
  {
    v4 = (unsigned int **)&v13;
    while ( 1 )
    {
      v5 = v4[1];
      if ( !v5 )
      {
        CString::UnInitialize((CString *)&v10, 1);
        return 0;
      }
      v4 += 2;
      v6 = *v4;
      if ( *(_WORD *)*v4 != 42 )
      {
        v7 = (__int64)*++v4;
        goto LABEL_11;
      }
      if ( *((_WORD *)v6 + 1) == 52 )
        break;
      if ( *((_WORD *)v6 + 1) == 56 )
      {
        ++v4;
        ++v6;
        v7 = *(_QWORD *)*v4;
LABEL_11:
        v8 = CString::Sprintf((CString *)&v10, (const unsigned __int16 *)v6, v7);
LABEL_12:
        v3 = v8;
        goto LABEL_14;
      }
      v3 = -2147024885;
LABEL_14:
      if ( v3 >= 0 )
      {
        v3 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, unsigned int *, _QWORD, __int64))a1->lpVtbl->WriteAttributeString)(
               a1,
               0LL,
               v5,
               0LL,
               v10);
        if ( v3 >= 0 )
          continue;
      }
      goto LABEL_2;
    }
    v8 = CString::Sprintf((CString *)&v10, (const unsigned __int16 *)v6 + 2, **++v4);
    goto LABEL_12;
  }
LABEL_2:
  CString::UnInitialize((CString *)&v10, 1);
  return (unsigned int)v3;
}
