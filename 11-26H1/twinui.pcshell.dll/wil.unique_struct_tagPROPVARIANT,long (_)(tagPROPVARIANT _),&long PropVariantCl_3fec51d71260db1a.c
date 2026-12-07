/*
 * XREFs of ?reset@?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@QEAAXXZ
 * Callers:
 *     ??$set_flag_value@J@?$shared_data@$0A@$0A@$00@details@tip2@@QEAAXGPEBDJ@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::reset(
        PROPVARIANT *a1)
{
  __int64 result; // rax

  PropVariantClear(a1);
  result = 0LL;
  *(_OWORD *)&a1->vt = 0LL;
  a1->bstrblobVal.pData = 0LL;
  return result;
}
