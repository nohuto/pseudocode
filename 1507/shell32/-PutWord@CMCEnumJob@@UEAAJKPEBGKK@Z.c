/*
 * XREFs of ?PutWord@CMCEnumJob@@UEAAJKPEBGKK@Z @ 0x18045F0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMCEnumJob::PutWord(
        CMCEnumJob *this,
        __int64 a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  _QWORD *v5; // rax
  _QWORD *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]

  v5 = (_QWORD *)*((_QWORD *)this + 5);
  v9 = 0LL;
  v8 = v5;
  v9 = *v5 + 2LL * a5;
  CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 3, &v8);
  if ( !a5 )
    *((_BYTE *)this + 48) = 1;
  return 0LL;
}
