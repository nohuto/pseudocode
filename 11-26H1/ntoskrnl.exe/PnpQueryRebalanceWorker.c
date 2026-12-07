/*
 * XREFs of PnpQueryRebalanceWorker
 * Callers:
 *     PnpQueryRebalance
 * Callees:
 *     memset_0
 *     PipSetDevNodeFlags
 *     PnpCancelStopDeviceNode
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpQueryStopDeviceNode
 */

__int64 __fastcall PnpQueryRebalanceWorker(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned int *a3,
        _QWORD *a4,
        _DWORD *a5,
        char a6)
{
  int v6; // eax
  int StopDeviceNode; // eax
  unsigned int v12; // r14d
  int v13; // edi
  __int64 v14; // rbx
  _DWORD *v15; // rsi
  unsigned __int64 v16; // rax
  int v17; // edx
  int v19; // [rsp+70h] [rbp+8h] BYREF

  v6 = *(_DWORD *)(BugCheckParameter2 + 300);
  v19 = 0;
  if ( v6 == 778 )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x1000) == 0 )
    {
      StopDeviceNode = PnpQueryStopDeviceNode(BugCheckParameter2, a6);
      v12 = StopDeviceNode;
      if ( StopDeviceNode < 0 )
      {
        PnpCancelStopDeviceNode(BugCheckParameter2);
        if ( a5 )
        {
          *a5 = 1;
        }
      }
      else
      {
        if ( StopDeviceNode == 281 )
        {
          PipSetDevNodeFlags(BugCheckParameter2, 0x400u);
        }
        v13 = *a3;
        v14 = *(_QWORD *)(BugCheckParameter2 + 32);
        v15 = (_DWORD *)(a2 + ((unsigned __int64)*a3 << 6));
        memset_0(v15, 0, 0x40uLL);
        *(_QWORD *)v15 = v14;
        v15[3] = 4;
        PnpGetResourceRequirementsForAssignTable(
          (unsigned __int64)v15,
          a2 + ((unsigned __int64)(unsigned int)(v13 + 1) << 6),
          &v19);
        v16 = (unsigned __int64)*a3 << 6;
        if ( *(int *)(v16 + a2 + 56) >= 0 )
        {
          if ( (*(_DWORD *)(v16 + a2 + 8) & 0x20) == 0 )
          {
            ++*a3;
          }
          return v12;
        }
        v12 = *(_DWORD *)(v16 + a2 + 56);
        PnpCancelStopDeviceNode(BugCheckParameter2);
        if ( a5 )
        {
          *a5 = 2;
        }
      }
      goto LABEL_19;
    }
  }
  else
  {
    if ( (unsigned int)(v6 - 769) <= 0x12 )
    {
      v17 = 263199;
      if ( _bittest(&v17, v6 - 769) )
      {
        goto LABEL_21;
      }
    }
    if ( v6 == 788 )
    {
      goto LABEL_21;
    }
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x40000) == 0 )
  {
    v12 = -1073741823;
    if ( a5 )
    {
      *a5 = 3;
    }
LABEL_19:
    if ( a4 )
    {
      *a4 = BugCheckParameter2;
    }
    return v12;
  }
LABEL_21:
  v12 = 0;
  if ( a5 )
  {
    *a5 = 4;
  }
  return v12;
}
