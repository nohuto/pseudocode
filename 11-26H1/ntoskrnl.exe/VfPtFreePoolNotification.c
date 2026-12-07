/*
 * XREFs of VfPtFreePoolNotification
 * Callers:
 *     ExpFreePoolChecks
 * Callees:
 *     DifNotifyPluginSystemEvent
 *     DifObjTrkQeuryInvokeDeleteRange
 *     VfFreeMemoryNotification
 *     ViPtLogPoolTraceWrapper
 */

__int64 __fastcall VfPtFreePoolNotification(unsigned __int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+34h] [rbp-34h]

  if ( a3 )
  {
    v11 = a2;
    *((_QWORD *)&v10 + 1) = a3;
    v12 = 0;
    *(_QWORD *)&v10 = a4;
    DifNotifyPluginSystemEvent(1, &v10);
    DifObjTrkQeuryInvokeDeleteRange(a1, a3, 0LL, 0);
    if ( (VfRuleClasses & 8) != 0 )
    {
      if ( DifpPoolTagsSize && (v9 = 0LL, (unsigned int)DifpPoolTagsSize <= 0xA) )
      {
        while ( (unsigned int)v9 < DifpPoolTagsSize )
        {
          if ( *((_DWORD *)&DifpPoolTags + v9) == a2 )
          {
            goto LABEL_4;
          }
          v9 = (unsigned int)(v9 + 1);
        }
      }
      else
      {
LABEL_4:
        ViPtLogPoolTraceWrapper(a4, a2, a3, 1);
      }
    }
    result = VfRuleClasses;
    if ( (VfRuleClasses & 0x20) != 0 || (VfRuleClasses & 0x10) != 0 || (VfRuleClasses & 0x800) != 0 )
    {
      return VfFreeMemoryNotification(a1, a3);
    }
  }
  return result;
}
