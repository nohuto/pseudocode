/*
 * XREFs of ?XcGetNodeBooleanValue@@YAKPEAUIXMLDOMNode@@PEBGPEAHHH2@Z @ 0x1802280D4
 * Callers:
 *     _parseRootNodeExt @ 0x180226590 (_parseRootNodeExt.c)
 * Callees:
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180228200 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 */

unsigned int __fastcall XcGetNodeBooleanValue(
        struct IXMLDOMNode *a1,
        const unsigned __int16 *a2,
        unsigned int *a3,
        int a4,
        unsigned int a5,
        int *a6)
{
  return XcGetNodeEnumValue(a1, a2, (const struct _XC_STRING_VALUE_MAPPING *)&off_180279B60, 4u, a3, a4, a5, a6);
}
