/*
 * XREFs of ?ObtainSectionForNetworkedFontFile@NetworkedFontFileTable@@YAJPEAXPEBGPEAT_LARGE_INTEGER@@PEAPEAXPEAPEAUNETWORKED_FONT_FILE_NODE@@@Z
 * Callers:
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BK@@@QEAA@PEAUtagSILOGLOBALS@@@Z
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bCopySection@@YAHPEAX0_K@Z
 *     ?UnreferenceNetworkedFontFileNode@NetworkedFontFileTable@@YA_NPEAUNETWORKED_FONT_FILE_NODE@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BK@@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall NetworkedFontFileTable::ObtainSectionForNetworkedFontFile(
        NetworkedFontFileTable *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        union _LARGE_INTEGER *a4,
        void **a5)
{
  int v9; // edi
  __int64 SiloGlobals; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  void **v14; // rax
  void **v15; // rsi
  struct NETWORKED_FONT_FILE_NODE *v16; // rdx
  void *v17; // rax
  unsigned int v18; // esi
  UNICODE_STRING *v19; // rbx
  void **inserted; // rax
  __int64 v21; // r9
  struct NETWORKED_FONT_FILE_NODE *v22; // rdx
  void *v24; // [rsp+30h] [rbp-61h] BYREF
  PVOID v25; // [rsp+38h] [rbp-59h] BYREF
  void *v26; // [rsp+40h] [rbp-51h] BYREF
  __int64 v27; // [rsp+48h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-41h] BYREF
  void **v29; // [rsp+60h] [rbp-31h]
  __int128 Buffer; // [rsp+68h] [rbp-29h] BYREF
  UNICODE_STRING v31; // [rsp+78h] [rbp-19h] BYREF
  __int64 v32; // [rsp+88h] [rbp-9h]

  v29 = a5;
  DestinationString = 0LL;
  v9 = -1073741823;
  SiloGlobals = UserGetSiloGlobals(this, a2);
  RtlInitUnicodeString(&DestinationString, a2);
  SEMOBJ<26>::SEMOBJ<26>(&v27, (__int64 *)SiloGlobals);
  Buffer = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  RtlInitUnicodeStringEx(&v31, DestinationString.Buffer);
  v13 = UserGetSiloGlobals(v12, v11);
  v14 = (void **)RtlLookupElementGenericTableAvl(*(PRTL_AVL_TABLE *)(v13 + 8), &Buffer);
  v15 = v14;
  if ( v14 )
  {
    ++*((_DWORD *)v14 + 8);
    SEMOBJ<26>::vUnlock(&v27);
    GreAcquirePushLockShared((__int64)(v15 + 1));
    GreReleasePushLockShared((__int64)(v15 + 1));
    if ( !*v15 )
    {
      goto LABEL_6;
    }
    v26 = *v15;
    Gre::SectionObj::SectionObj((__int64)&v24, (__int64)&v26, 2LL, 0LL);
    v17 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      v9 = 0;
      a4->QuadPart = (LONGLONG)v17;
    }
    Gre::SectionObj::~SectionObj((__int64)&v24);
    if ( v9 < 0 )
    {
LABEL_6:
      NetworkedFontFileTable::UnreferenceNetworkedFontFileNode(v15, v16);
      goto LABEL_21;
    }
LABEL_20:
    *v29 = v15;
    goto LABEL_21;
  }
  v18 = 2 * DestinationString.Length + 36;
  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v25, v18);
  v19 = (UNICODE_STRING *)v25;
  if ( !v25 )
  {
LABEL_10:
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(&v25);
    goto LABEL_21;
  }
  *((_DWORD *)v25 + 8) = 1;
  v19[1].Buffer = &v19[2].MaximumLength + 1;
  v19[1].MaximumLength = DestinationString.Length;
  RtlCopyUnicodeString(v19 + 1, &DestinationString);
  inserted = (void **)RtlInsertElementGenericTableAvl(*(PRTL_AVL_TABLE *)(SiloGlobals + 8), v19, v18, 0LL);
  v15 = inserted;
  if ( !inserted )
  {
    v9 = -1073741801;
    goto LABEL_10;
  }
  inserted[3] = (char *)inserted + 36;
  GreInitializePushLock((__int64)(inserted + 1));
  GreAcquirePushLockExclusive((__int64)(v15 + 1));
  SEMOBJ<26>::vUnlock(&v27);
  LOBYTE(v21) = 1;
  Gre::SectionObj::SectionObj((__int64)&v24, 0LL, (__int64)a3, v21, (__int64)v15);
  if ( v24 )
  {
    Gre::SectionObj::SectionObj((__int64)&v26, (__int64)this, (__int64)a3, 0LL, 0LL);
    if ( v26 && (unsigned int)bCopySection((__int64)v24, (__int64)v26, *(unsigned int *)a3) )
    {
      v9 = 0;
    }
    Gre::SectionObj::~SectionObj((__int64)&v26);
  }
  GreReleasePushLockExclusive((__int64)(v15 + 1));
  if ( v9 < 0 )
  {
    a4->QuadPart = 0LL;
    *v15 = 0LL;
    NetworkedFontFileTable::UnreferenceNetworkedFontFileNode(v15, v22);
  }
  else
  {
    a4->QuadPart = (LONGLONG)v24;
    v24 = 0LL;
  }
  Gre::SectionObj::~SectionObj((__int64)&v24);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(&v25);
  if ( v9 >= 0 )
  {
    goto LABEL_20;
  }
LABEL_21:
  SEMOBJ<26>::vUnlock(&v27);
  return (unsigned int)v9;
}
