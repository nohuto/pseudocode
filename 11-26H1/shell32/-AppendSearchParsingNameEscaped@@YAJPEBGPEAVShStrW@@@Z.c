/*
 * XREFs of ?AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z @ 0x1805409AC
 * Callers:
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x180540F7C (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180081324 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall AppendSearchParsingNameEscaped(unsigned __int16 *a1, struct ShStrW *a2)
{
  __int64 result; // rax
  unsigned int i; // eax
  unsigned __int16 *v6; // rdx
  unsigned int v7; // r8d
  unsigned __int16 v8; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  do
  {
    if ( !*a1 )
      break;
    for ( i = 0; i < 7; ++i )
    {
      if ( *a1 == *((_WORD *)&unk_1806272E0 + 8 * i) )
      {
        v6 = (unsigned __int16 *)*((_QWORD *)&unk_1806272E0 + 2 * i + 1);
        v7 = -1;
        goto LABEL_9;
      }
    }
    v8 = *a1;
    v6 = &v8;
    v7 = 1;
LABEL_9:
    result = ShStrW::Append(a2, v6, v7);
    ++a1;
  }
  while ( (int)result >= 0 );
  return result;
}
