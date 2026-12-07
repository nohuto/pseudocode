/*
 * XREFs of GenDataBytes
 * Callers:
 *     GenAssignNamespaceParams
 *     GenAuthenticateParams
 *     GenCallMethodBegin
 *     GenDataBytes
 *     GenDeassignNamespaceParams
 *     GenNamedValueBytes
 *     GenSetACEBooleanExpr
 *     GenSetTableColumnParams
 *     GenSetTPerPropertiesParams
 *     GenStartSessionParams
 * Callees:
 *     GenDataBytes
 *     GenLongDataBytes
 *     GenMediumDataBytes
 *     GenShortDataBytes
 */

__int64 __fastcall GenDataBytes(__int64 a1, char *a2, unsigned int a3)
{
  __int64 result; // rax

  if ( a3 <= 0xF )
  {
    return GenShortDataBytes(a1, a2, a3);
  }
  if ( a3 <= 0x7FF )
  {
    return GenMediumDataBytes(a1, a2, a3);
  }
  if ( a3 <= 0xFFFFFF )
  {
    return GenLongDataBytes(a1, a2, a3, 0);
  }
  result = GenLongDataBytes(a1, a2, 0xFFFFFFu, 1);
  if ( (int)result >= 0 )
  {
    return GenDataBytes(a1, a2 + 0xFFFFFF, a3 - 0xFFFFFF);
  }
  return result;
}
