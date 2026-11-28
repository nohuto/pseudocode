/*
 * XREFs of ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x1800C9B80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1800C9BB8 (--1CTpRequestMessage@@UEAA@XZ.c)
 */

CTpRequestMessage *__fastcall CTpRequestMessage::`vector deleting destructor'(CTpRequestMessage *this, char a2)
{
  CTpRequestMessage::~CTpRequestMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
