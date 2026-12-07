/*
 * XREFs of PipAddtoRebuildPowerRelationsQueue
 * Callers:
 *     IoResolveDependency
 *     PipAddDependencyEdgeBetweenNodes
 *     PipAddDependentsToRebuildPowerRelationsQueue
 *     PnpNewDeviceNodeDependencyCheck
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PipIsDeviceReadyForPowerRelations
 */

char __fastcall PipAddtoRebuildPowerRelationsQueue(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  void *v5; // rcx

  LOBYTE(v1) = PipIsDeviceReadyForPowerRelations(a1);
  if ( (_BYTE)v1 )
  {
    if ( v2 )
    {
      v1 = *(_QWORD **)(v2 + 312);
      v3 = v1[10];
      if ( v3 )
      {
        v5 = *(void **)(v3 + 48);
        if ( v5 )
        {
          v4 = (_QWORD *)(v3 + 72);
          if ( (_QWORD *)*v4 == v4 )
          {
            ObfReferenceObjectWithTag(v5, 'DpnP');
            ++*(_DWORD *)(v3 + 88);
            v1 = (_QWORD *)qword_140F86168;
            if ( *(__int64 **)qword_140F86168 != &PiRebuildPowerRelationsQueue )
            {
              __fastfail(3u);
            }
            *v4 = &PiRebuildPowerRelationsQueue;
            *(_QWORD *)(v3 + 80) = v1;
            *v1 = v4;
            qword_140F86168 = v3 + 72;
          }
        }
      }
    }
  }
  return (char)v1;
}
