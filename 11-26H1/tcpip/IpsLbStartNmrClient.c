/*
 * XREFs of IpsLbStartNmrClient @ 0x1402641B4
 * Callers:
 *     IpsLbStartup @ 0x1401C2B78 (IpsLbStartup.c)
 * Callees:
 *     IpsLbInitializeProvider @ 0x140264094 (IpsLbInitializeProvider.c)
 */

__int64 IpsLbStartNmrClient()
{
  __int64 result; // rax
  int v1; // ebx

  result = IpsLbInitializeProvider((__int64)&unk_140231E18, 2);
  if ( (int)result >= 0 )
  {
    v1 = IpsLbInitializeProvider((__int64)&unk_140231E48, 23);
    if ( v1 >= 0 )
    {
      v1 = NmrRegisterClient(&IpsLbNpiClientCharacteristics, 0LL, &qword_140231E10);
      if ( v1 >= 0 )
      {
        byte_140231E08 = 1;
      }
      else
      {
        IoFreeWorkItem(IoWorkItem);
        IoWorkItem = 0LL;
        IoFreeWorkItem(qword_140231E70);
        qword_140231E70 = 0LL;
      }
    }
    else
    {
      IoFreeWorkItem(IoWorkItem);
      IoWorkItem = 0LL;
    }
    return (unsigned int)v1;
  }
  return result;
}
