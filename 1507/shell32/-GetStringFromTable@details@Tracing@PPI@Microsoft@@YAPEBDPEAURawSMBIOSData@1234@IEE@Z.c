/*
 * XREFs of ?GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z @ 0x18055DDD0
 * Callers:
 *     ?GetDeviceType@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x18055DB24 (-GetDeviceType@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z.c)
 *     ?GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x18055DD20 (-GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z.c)
 * Callees:
 *     ?FindString@details@Tracing@PPI@Microsoft@@YAPEAEPEAEIE@Z @ 0x18055D7F8 (-FindString@details@Tracing@PPI@Microsoft@@YAPEAEPEAEIE@Z.c)
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x18055EB58 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 */

const char *__fastcall Microsoft::PPI::Tracing::details::GetStringFromTable(
        Microsoft::PPI::Tracing::details *this,
        struct Microsoft::PPI::Tracing::details::RawSMBIOSData *a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  __int64 v4; // rbx
  int v7; // ebp
  int v8; // esi
  unsigned __int8 *String; // rcx
  unsigned int v10; // edi
  const char *v11; // r9
  __int64 v12; // rcx
  const char *v13; // r8
  const char *v14; // rdx
  unsigned __int8 *v15; // rdx
  char v16; // r8
  const char *v18; // [rsp+20h] [rbp-18h]

  v4 = 0LL;
  v7 = (int)a2;
  v8 = (int)this;
  if ( !this || (unsigned int)a2 < 0xC )
  {
    v11 = "Invalid bios structure found";
    v12 = 2147942487LL;
    v13 = "E_INVALIDARG";
    v14 = "shell\\ppi\\common\\inc\\ppitracelogging.h(1073) : Microsoft::PPI::Tracing::details::FindTable";
LABEL_9:
    Microsoft::PPI::Tracing::details::_InternalWrite((Microsoft::PPI::Tracing::details *)v12, (int)v14, v13, v11, v18);
    goto LABEL_10;
  }
  String = (unsigned __int8 *)this + 8;
  v10 = (_DWORD)a2 + v8 - (_DWORD)String;
  if ( v10 < 4 )
  {
LABEL_10:
    String = 0LL;
    goto LABEL_11;
  }
  while ( *String != a3 )
  {
    if ( String[1] >= v10 )
    {
      v11 = "Table length was longer than available buffer";
      v12 = 2147549183LL;
      v13 = "E_UNEXPECTED";
      v14 = "shell\\ppi\\common\\inc\\ppitracelogging.h(1093) : Microsoft::PPI::Tracing::details::FindTable";
      goto LABEL_9;
    }
    String = Microsoft::PPI::Tracing::details::FindString(
               (Microsoft::PPI::Tracing::details *)String,
               (unsigned __int8 *)v10,
               0);
  }
LABEL_11:
  v15 = (unsigned __int8 *)(unsigned int)(v8 - (_DWORD)String + v7);
  if ( String && (unsigned int)v15 >= (unsigned int)a3 + 1 && (unsigned int)v15 >= String[1] )
  {
    v16 = String[a4];
    if ( v16 )
      return (const char *)Microsoft::PPI::Tracing::details::FindString(
                             (Microsoft::PPI::Tracing::details *)String,
                             v15,
                             v16);
    return (const char *)v4;
  }
  else
  {
    Microsoft::PPI::Tracing::details::_InternalWrite(
      (Microsoft::PPI::Tracing::details *)0x8000FFFFLL,
      (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1111) : Microsoft::PPI::Tracing::details::GetStringFromTable",
      "E_UNEXPECTED",
      "Table not found, or length was longer than available buffer",
      v18);
    return 0LL;
  }
}
