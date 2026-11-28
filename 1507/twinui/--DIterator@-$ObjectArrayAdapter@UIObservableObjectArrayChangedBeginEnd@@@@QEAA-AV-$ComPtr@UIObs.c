/*
 * XREFs of ??DIterator@?$ObjectArrayAdapter@UIObservableObjectArrayChangedBeginEnd@@@@QEAA?AV?$ComPtr@UIObservableObjectArrayChangedBeginEnd@@@WRL@Microsoft@@XZ @ 0x180391E94
 * Callers:
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800B0010 (-_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObserva.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator::operator*(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 8);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a2;
}
