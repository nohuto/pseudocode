/*
 * XREFs of ?EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x18059DB10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIDLDataObj::EnumFormatEtc(CIDLDataObj *this, __int64 a2, struct IEnumFORMATETC **a3)
{
  unsigned int v5; // esi
  unsigned int i; // edi
  __int64 v7; // rcx
  __int16 v9; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+32h] [rbp-3Eh]
  __int16 v11; // [rsp+36h] [rbp-3Ah]
  __int64 v12; // [rsp+38h] [rbp-38h]
  int v13; // [rsp+40h] [rbp-30h]
  int v14; // [rsp+44h] [rbp-2Ch]
  __int64 v15; // [rsp+48h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int128 v17; // [rsp+58h] [rbp-18h]

  if ( !*((_BYTE *)this + 64) )
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v17 = 0LL;
    v12 = 0LL;
    v5 = 0;
    v13 = 1;
    v14 = -1;
    v15 = 0LL;
    v16 = 0LL;
    do
    {
      for ( i = 0; i < 2; ++i )
      {
        LODWORD(v16) = dword_180689998[i];
        LODWORD(v15) = v16;
        v9 = g_acfIDLData[v5];
        if ( !(*(unsigned int (__fastcall **)(CIDLDataObj *, __int16 *))(*(_QWORD *)this + 40LL))(this, &v9) )
        {
          (*(void (__fastcall **)(CIDLDataObj *, __int16 *, __int64 *, __int64))(*(_QWORD *)this + 56LL))(
            this,
            &v9,
            &v16,
            1LL);
          break;
        }
      }
      ++v5;
    }
    while ( v5 < 0x24 );
    *((_BYTE *)this + 64) = 1;
  }
  v7 = 0LL;
  do
  {
    if ( !*((_WORD *)this + 16 * (unsigned int)v7 + 36) )
      break;
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < 0x24 );
  return SHCreateStdEnumFmtEtcEx(v7, (char *)this + 72, *((_QWORD *)this + 5), a3);
}
