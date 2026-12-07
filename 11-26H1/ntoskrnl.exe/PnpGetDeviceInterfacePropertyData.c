/*
 * XREFs of PnpGetDeviceInterfacePropertyData
 * Callers:
 *     IoGetDeviceInterfacePropertyData
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     DbgPrint
 *     DownLevelLangIDToLanguageName
 *     ExAllocatePool2
 *     memmove
 *     memset_0
 *     PnpUnicodeStringToWstrFree
 *     RtlInitUnicodeString
 */

__int64 __fastcall PnpGetDeviceInterfacePropertyData(
        unsigned __int16 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        ULONG a5,
        void *a6,
        __int64 a7,
        _DWORD *a8)
{
  __int64 v11; // rdx
  __int64 v12; // r8
  wchar_t *Buffer; // rbx
  __int64 v14; // rdx
  _WORD *v15; // rdi
  unsigned __int64 v16; // rcx
  _WORD *Pool2; // rax
  unsigned int ObjectProperty; // ebx
  _WORD *v20; // rax
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v22[176]; // [rsp+70h] [rbp-F8h] BYREF

  memset_0(v22, 0, 0xAAuLL);
  *(_QWORD *)&DestinationString.Length = 0LL;
  if ( !a1 || !*((_QWORD *)a1 + 1) || !*a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 )
  {
    DestinationString.MaximumLength = 170;
    DestinationString.Buffer = (wchar_t *)v22;
    if ( a3 == 4096 )
    {
      return (unsigned int)-1073741823;
    }
    DbgPrint("!!! RTLMUI: Reusing LocaleBuffer !!!", v11, v12, 2LL);
    if ( (int)DownLevelLangIDToLanguageName(a3, word_140E62610, 64, 2) <= 0 )
    {
      return (unsigned int)-1073741823;
    }
    RtlInitUnicodeString(&DestinationString, word_140E62610);
    Buffer = DestinationString.Buffer;
  }
  else
  {
    Buffer = 0LL;
  }
  v14 = a1[1];
  if ( (unsigned __int16)v14 < 2u || (v15 = (_WORD *)*((_QWORD *)a1 + 1)) == 0LL )
  {
    v15 = 0LL;
    goto LABEL_16;
  }
  v16 = *a1;
  if ( (unsigned __int16)v16 > (unsigned __int16)v14 )
  {
    ObjectProperty = -1073741811;
  }
  else
  {
    if ( (_WORD)v16 )
    {
      if ( !*v15
        || (_WORD)v16 == (_WORD)v14 && !v15[((unsigned __int64)*a1 >> 1) - 1]
        || v16 <= v14 - 2 && (!v15[(v16 >> 1) - 1] || !v15[v16 >> 1]) )
      {
        goto LABEL_16;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v16 + 2, 'uspP');
      v15 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, *((const void **)a1 + 1), *a1);
        v15[(unsigned __int64)*a1 >> 1] = 0;
LABEL_16:
        ObjectProperty = PnpGetObjectProperty(
                           *(__int64 *)&PiPnpRtlCtx,
                           (__int64)v15,
                           3u,
                           0LL,
                           (__int64)Buffer,
                           a2,
                           a8,
                           a6,
                           a5,
                           a7,
                           0);
        goto LABEL_17;
      }
    }
    else
    {
      if ( !*v15 )
      {
        goto LABEL_16;
      }
      v20 = ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
      v15 = v20;
      if ( v20 )
      {
        *v20 = 0;
        goto LABEL_16;
      }
    }
    ObjectProperty = -1073741670;
  }
  v15 = 0LL;
LABEL_17:
  PnpUnicodeStringToWstrFree(v15, (__int64)a1);
  if ( ObjectProperty == -1073741275 )
  {
    return (unsigned int)-1073741772;
  }
  return ObjectProperty;
}
