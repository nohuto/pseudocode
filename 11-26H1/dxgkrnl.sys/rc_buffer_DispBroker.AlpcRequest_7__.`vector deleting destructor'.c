/*
 * XREFs of ??_E?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ReferenceCounted@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

ReferenceCounted *__fastcall rc_buffer<DispBroker::AlpcRequest<7>>::`vector deleting destructor'(
        ReferenceCounted *a1,
        char a2)
{
  ReferenceCounted::~ReferenceCounted(a1);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
  }
  return a1;
}
