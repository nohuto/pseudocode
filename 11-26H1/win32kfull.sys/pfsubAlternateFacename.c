/*
 * XREFs of ?pfsubAlternateFacename@@YAPEAUFONTSUB@@PEBG@Z
 * Callers:
 *     ?bFindBitmapFont@MAPPER@@QEAAHPEBG@Z
 *     ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVXDCOBJ@@PEAKPEAX@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVXDCOBJ@@PEAKPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     GetAppCompatFlags2
 */

struct FONTSUB *__fastcall pfsubAlternateFacename(WCHAR *a1, __int64 a2)
{
  WCHAR *v3; // rbx
  __int64 v4; // r14
  _BYTE *v5; // rdi
  WCHAR *v6; // rax
  _BYTE *i; // r15
  __int64 v8; // rbx
  unsigned __int16 *v9; // rax
  __int64 v10; // rdx
  int v11; // r8d
  int v12; // ecx
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-29h] BYREF
  _WORD v16[32]; // [rsp+40h] [rbp-19h] BYREF

  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  v3 = a1;
  DestinationString = 0LL;
  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v5 = *(_BYTE **)(v4 + 19656);
  v6 = v3 + 31;
  for ( i = &v5[196 * *(unsigned int *)(v4 + 19672)]; v3 < v6; ++v3 )
  {
    if ( !*v3 )
    {
      break;
    }
  }
  v8 = v3 - a1;
  if ( (_DWORD)v8 )
  {
    SourceString.Buffer = a1;
    SourceString.MaximumLength = 64;
    DestinationString.MaximumLength = 64;
    SourceString.Length = 2 * v8;
    DestinationString.Buffer = v16;
    RtlUpcaseUnicodeString(&DestinationString, &SourceString, 0);
  }
  v16[(int)v8] = 0;
  while ( 1 )
  {
    if ( v5 >= i )
    {
      return 0LL;
    }
    v9 = v16;
    v10 = v5 + 64 - (_BYTE *)v16;
    do
    {
      v11 = *(unsigned __int16 *)((char *)v9 + v10);
      v12 = *v9 - v11;
      if ( v12 )
      {
        break;
      }
      ++v9;
    }
    while ( v11 );
    if ( !v12
      && ((v5[129] & 1) != 0 || v5[128] == v5[194])
      && (v5 != *(_BYTE **)(v4 + 19656) || (GetAppCompatFlags2(1024LL, v10) & 0x400) != 0) )
    {
      break;
    }
    v5 += 196;
  }
  return (struct FONTSUB *)v5;
}
